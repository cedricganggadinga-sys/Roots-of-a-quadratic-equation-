sandwich_orders=['pastrami','cheese sandwich','meat sandwich','pastrami','tomato sandwich','pastrami']
print("the deli has run out of pastrami")
finished_sandwiches=[]
for sandwich in sandwich_orders:
 print(f"dear client for {sandwich.title()}: i made your tuna sandwich")
 finished_sandwiches.append(sandwich)
 print("finished sandwiched :",finished_sandwiches)
print("these are all the sandwiches that was made:",sandwich_orders)
while "pastrami" in sandwich_orders:
  sandwich_orders.remove('pastrami')
  print(sandwich_orders)
while "pastrami" in finished_sandwiches:
 finished_sandwiches.remove("pastrami")
 print(finished_sandwiches)

