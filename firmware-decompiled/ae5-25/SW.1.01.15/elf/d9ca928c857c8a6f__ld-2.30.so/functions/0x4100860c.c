// 功能：功能未能确认；可见对 _dl_signal_error 的调用。
// 名称：FUN_4100860c
// 地址：0x4100860c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100860c(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x244) == -1) || (iVar1 = FUN_41008574(), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0,*(undefined4 *)(param_1 + 4),0,"cannot allocate memory in static TLS block");
  }
  return;
}
