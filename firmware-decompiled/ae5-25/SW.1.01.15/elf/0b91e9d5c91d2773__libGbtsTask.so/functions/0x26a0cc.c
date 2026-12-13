// 功能：功能未能确认；可见对 sm_acl_from_pairing、dm_acl_find_physical_transport_by_flags 的调用。
// 名称：sm_transport_from_pairing
// 地址：0x26a0cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_transport_from_pairing(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = sm_acl_from_pairing();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_acl_find_physical_transport_by_flags(*(undefined2 *)(iVar2 + 0x1a));
  return;
}
