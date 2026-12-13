// 功能：显示 uframe_periodic_max。
// 名称：show_uframe_periodic_max
// 地址：0x10ea0
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void show_uframe_periodic_max(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  scnprintf(param_3,0x1000,&_LC8,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x2b8),param_4);
  return;
}
