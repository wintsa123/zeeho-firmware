// 功能：功能未能确认；可见对 printk、dump_stack 的调用。
// 名称：ipc_track_err.constprop.0
// 地址：0xc041d016
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipc_track_err_constprop_0(undefined4 param_1,undefined4 param_2)

{
  undefined4 auStack_10 [3];

  auStack_10[0] = param_1;
  printk(&DAT_c074b3dc,*(int *)(((uint)auStack_10 & 0xffffe000) + 0xc) + 0x30c,param_2);
  dump_stack();
  return;
}
