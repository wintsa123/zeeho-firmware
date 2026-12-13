// 功能：功能未能确认；可见对 destroy_workqueue、sysfs_remove_group 的调用。
// 名称：als308_remove
// 地址：0xc0594ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 als308_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = _DAT_c0849870;
  if (*(int *)(_DAT_c0849870 + 8) != 0) {
    destroy_workqueue();
    iVar1 = _DAT_c0849870;
    param_3 = 0;
    *(undefined4 *)(_DAT_c0849870 + 8) = 0;
  }
  sysfs_remove_group(param_1 + 0x28,&DAT_c0822248,param_3,iVar1,param_4);
  return 0;
}
