// 功能：功能未能确认；可见对 dm_acl_find_by_tbdaddr_acl_type、dm_acl_is_connected 的调用。
// 名称：CHME_GetConHandleBdAddr
// 地址：0x26ce50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CHME_GetConHandleBdAddr(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_tbdaddr_acl_type();
  if ((iVar2 == 0) || (iVar3 = dm_acl_is_connected(), iVar3 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + 0x58;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
