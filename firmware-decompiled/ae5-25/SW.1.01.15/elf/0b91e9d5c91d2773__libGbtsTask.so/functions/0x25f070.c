// 功能：功能未能确认；可见对 dm_acl_policy_manager_reset 的调用。
// 名称：dm_acl_clear_active_mode
// 地址：0x25f070
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025f0b0) */

void dm_acl_clear_active_mode(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = (uint)*(ushort *)(param_1 + 0xac) & ~(1 << (param_2 & 0xff));
  *(short *)(param_1 + 0xac) = (short)uVar1;
  if (uVar1 == 0) {
    dm_acl_policy_manager_reset();
    return;
  }
  return;
}
