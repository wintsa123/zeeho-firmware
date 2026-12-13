// 功能：功能未能确认。
// 名称：BTSrv_isEnabled
// 地址：0x1a0b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_isEnabled(undefined1 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_1 = DAT_0003e458;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
