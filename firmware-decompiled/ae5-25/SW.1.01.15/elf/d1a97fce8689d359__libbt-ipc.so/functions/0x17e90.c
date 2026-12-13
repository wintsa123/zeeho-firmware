// 功能：功能未能确认。
// 名称：BTPhoneMgr_isHistoryDownloading
// 地址：0x17e90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_isHistoryDownloading(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(bool *)param_1 = DAT_00048fac - 3U < 4;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
