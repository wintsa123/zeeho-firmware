// 功能：功能未能确认；可见对 generic_fillattr、nr_processes 的调用。
// 名称：proc_root_getattr
// 地址：0xc04c3ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_root_getattr(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  generic_fillattr(*(undefined4 *)(param_2 + 0x28),param_3,param_3,param_4,param_4);
  iVar1 = nr_processes();
  *(int *)(param_3 + 0x10) = iVar1 + 2;
  return 0;
}
