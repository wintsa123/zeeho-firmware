// 功能：功能未能确认。
// 名称：CsrBtSdcGetUint8Value
// 地址：0x290040
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcGetUint8Value(uint param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = param_3 + 1;
  if (uVar2 < param_1) {
    *param_4 = *(undefined1 *)(param_2 + uVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2 < param_1);
  }
  return;
}
