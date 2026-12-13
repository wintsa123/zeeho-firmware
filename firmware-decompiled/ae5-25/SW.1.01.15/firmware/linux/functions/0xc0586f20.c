// 功能：显示 cpus_attr。
// 名称：show_cpus_attr
// 地址：0xc0586f20
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_cpus_attr(undefined4 param_1,int param_2,undefined4 param_3)

{
  bitmap_print_to_pagebuf(1,param_3,*(undefined4 *)(param_2 + 0x10));
  return;
}
