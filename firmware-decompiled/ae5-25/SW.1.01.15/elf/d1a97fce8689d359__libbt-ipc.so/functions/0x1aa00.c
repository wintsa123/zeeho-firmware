// 功能：功能未能确认；可见对 is_Sco_COnnected 的调用。
// 名称：BTSrv_isScoAudioOn
// 地址：0x1aa00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_isScoAudioOn(undefined1 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_Sco_COnnected();
  if (iVar2 == 0) {
    *param_1 = 0;
  }
  else {
    *param_1 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
