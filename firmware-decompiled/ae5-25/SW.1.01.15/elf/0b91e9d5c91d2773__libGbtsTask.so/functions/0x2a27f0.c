// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrDspmOperatorMessageCfmSerFree
// 地址：0x2a27f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmOperatorMessageCfmSerFree(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = __stack_chk_guard;
  uVar3 = 0;
  if (*(char *)(param_1 + 5) != '\0') {
    do {
      iVar1 = uVar3 * 8;
      uVar3 = uVar3 + 1 & 0xffff;
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 8) + iVar1 + 4));
    } while (uVar3 < *(byte *)(param_1 + 5));
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 8));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
