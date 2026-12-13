// 功能：功能未能确认；可见对 CsrPmemFree、dm_sync_init 的调用。
// 名称：dm_sync_deinit
// 地址：0x25b15c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_deinit(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  while (DAT_0047f340 != (int *)0x0) {
    iVar2 = *DAT_0047f340;
    CsrPmemFree();
    DAT_0047f340 = (int *)iVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_sync_init();
  return;
}
