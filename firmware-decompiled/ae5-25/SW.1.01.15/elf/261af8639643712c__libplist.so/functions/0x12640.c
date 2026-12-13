// 功能：功能未能确认；可见对 node_create、node_debug 的调用。
// 名称：main
// 地址：0x12640
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 main(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  puts("Creating root node");
  uVar1 = node_create(0);
  puts("Creating child 1 node");
  uVar2 = node_create(uVar1,0);
  puts("Creating child 2 node");
  node_create(uVar1,0);
  puts("Creating child 3 node");
  node_create(uVar2,0);
  puts("Debugging root node");
  node_debug(uVar1);
  puts("Destroying root node");
  node_destroy(uVar1);
  return 0;
}
