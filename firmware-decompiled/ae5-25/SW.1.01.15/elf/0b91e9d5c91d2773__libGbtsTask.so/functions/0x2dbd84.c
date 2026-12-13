// 功能：功能未能确认；可见对 CsrBtGattStdBtConnIdCfmSend 的调用。
// 名称：FUN_002dbd84
// 地址：0x2dbd84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dbd84(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_3 == 0 && param_4 == 0x21) {
    param_4 = 0x2e;
  }
  CsrBtGattStdBtConnIdCfmSend
            (0x8037,*(undefined4 *)(param_2 + 0xc),param_3,param_4,*(undefined4 *)(param_2 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
