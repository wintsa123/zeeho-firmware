// 功能：功能未能确认；可见对 CsrBtUtilSdcSearchCancel 的调用。
// 名称：FUN_002dd414
// 地址：0x2dd414
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dd414(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0xa4) != 0) {
    CsrBtUtilSdcSearchCancel(param_1,*(undefined4 *)(param_1 + 0xa0));
    return;
  }
  FUN_002dc234(param_1,param_2,0x8012,param_3,param_4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
