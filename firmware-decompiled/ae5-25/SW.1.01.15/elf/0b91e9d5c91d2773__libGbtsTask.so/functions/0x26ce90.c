// 功能：功能未能确认；可见对 dm_acl_find_by_handle 的调用。
// 名称：CHME_GetConHandle
// 地址：0x26ce90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CHME_GetConHandle(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_handle();
  if (iVar2 != 0) {
    iVar2 = iVar2 + 0x58;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
