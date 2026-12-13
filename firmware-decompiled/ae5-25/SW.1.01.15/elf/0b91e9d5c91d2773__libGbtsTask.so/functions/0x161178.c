// 功能：功能未能确认；可见对 ObexUtilPfreeDigestChallengePointer、CsrBtGetNonce 的调用。
// 名称：FUN_00161178
// 地址：0x161178
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00161178(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    ObexUtilPfreeDigestChallengePointer(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined2 *)(param_1 + 0x70) = 0;
  }
  else {
    CsrBtGetNonce(param_2);
    if (param_1 != -0x78) {
      CsrPmemFree(*(undefined4 *)(param_1 + 0x78));
    }
    uVar2 = *(undefined4 *)(param_2 + 0x1c);
    *(int *)(param_1 + 0x78) = param_2;
    uVar2 = obexUtilReturnAuthenticatePointer
                      (0x4d,0,0x10,param_2,1,1,param_2 + 0x18,2,*(undefined1 *)(param_2 + 0x20),
                       uVar2,param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x74) = uVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
