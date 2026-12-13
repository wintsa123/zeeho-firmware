// 功能：功能未能确认。
// 名称：BTPhoneMgr_isPhonebookDownloading
// 地址：0x17e4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_isPhonebookDownloading(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(bool *)param_1 = DAT_00048fac - 1U < 2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
