// 功能：功能未能确认；可见对 CsrCmnListElementRemove 的调用。
// 名称：FUN_001922b8
// 地址：0x1922b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001922b8(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    return;
  }
  if (*(short *)(param_2 + 0xd4) == 0) {
    if (param_3 == 0) goto LAB_001922d8;
  }
  else {
    if (param_3 == 0) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
      goto LAB_001922d8;
    }
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
LAB_001922d8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrCmnListElementRemove(param_1 + 0x14);
  return;
}
