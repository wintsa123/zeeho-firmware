// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtAvClearTxSignallingQ
// 地址：0x1695d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvClearTxSignallingQ(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0xc);
  while (iVar3 != 0) {
    uVar2 = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar3 + 8);
    CsrPmemFree(uVar2);
    CsrPmemFree(iVar3);
    iVar3 = *(int *)(param_1 + 0xc);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
