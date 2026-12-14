// 功能：调用 __sprint_symbol 生成符号描述串，再以调用者提供的格式串通过 printk 输出。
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
