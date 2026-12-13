// 功能：功能未能确认；可见对 print_trb、printk 的调用。
// 名称：dump_trb
// 地址：0xc05f43ce
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_trb(undefined4 param_1)

{
  undefined1 auStack_134 [304];

  print_trb(auStack_134,param_1);
  printk(auStack_134);
  return;
}
