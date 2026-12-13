// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtScBondReqIdlePostLisbonS
// 地址：0x184098
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScBondReqIdlePostLisbonS(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x20);
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x38;
  uVar4 = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream(puVar3);
  return;
}
