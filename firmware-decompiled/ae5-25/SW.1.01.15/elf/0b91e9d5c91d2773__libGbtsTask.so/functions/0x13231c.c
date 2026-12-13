// 功能：功能未能确认；可见对 CsrUtf8StrNCpyZero、handleGapPasskeyInd 的调用。
// 名称：FUN_0013231c
// 地址：0x13231c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013231c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x38) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x40) = param_7;
  CsrUtf8StrNCpyZero(param_1 + 4,param_5,0x33);
  handleGapPasskeyInd(param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_5);
  return;
}
