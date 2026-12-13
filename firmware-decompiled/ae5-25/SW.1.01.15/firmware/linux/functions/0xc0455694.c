// 功能：功能未能确认；可见对 __sprint_symbol、printk 的调用。
// 名称：__print_symbol
// 地址：0xc0455694
// 组件：Linux
// 反编译器：Ghidra 12.2

void __print_symbol(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_e7 [223];

  __sprint_symbol(auStack_e7,param_2,0);
  printk(param_1,auStack_e7);
  return;
}
