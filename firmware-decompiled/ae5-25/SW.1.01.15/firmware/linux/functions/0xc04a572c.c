// 功能：功能未能确认；可见对 down_read、propagate_mount_busy 的调用。
// 名称：may_umount
// 地址：0xc04a572c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool may_umount(int param_1)

{
  int iVar1;

  down_read(&DAT_c08199b4);
  _DAT_c08448ac = _DAT_c08448ac + 1;
  iVar1 = propagate_mount_busy(param_1 + -0x10,2);
  _DAT_c08448ac = _DAT_c08448ac + 1;
  up_read(&DAT_c08199b4);
  return iVar1 == 0;
}
