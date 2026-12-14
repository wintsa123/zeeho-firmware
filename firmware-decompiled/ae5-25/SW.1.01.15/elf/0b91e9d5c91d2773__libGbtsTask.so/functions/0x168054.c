// 功能：实现 CsrBtAvAbortReqHandler：处理异常、断言或终止执行流程；调用 CsrBtAvAbortCfmSend、FUN_0016556c、CsrPmemAlloc、FUN_001668ac、CsrSchedTimerSet，操作全局量 DAT_002dc6c0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvAbortReqHandler
// 地址：0x168054
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvAbortReqHandler(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;

  iVar2 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x774);
  uVar7 = (uint)*(byte *)(iVar8 + 2);
  iVar6 = param_1 + uVar7 * 0x1bc;
  uVar9 = (uint)*(byte *)(iVar6 + 0x1b3);
  bVar11 = uVar9 != 0;
  bVar10 = uVar9 == 1;
  if (uVar9 < 2) {
    bVar11 = 2 < uVar7;
    bVar10 = uVar7 == 3;
  }
  if (((bVar11 && !bVar10) || (*(int *)(uVar9 * 0x38 + param_1 + 0x6f8) != 3)) ||
     (*(int *)(iVar6 + 400) == 0xb)) {
    CsrBtAvAbortCfmSend(param_1,uVar7,*(undefined1 *)(iVar8 + 3));
    return;
  }
  iVar3 = FUN_0016556c(param_1,uVar9,iVar8);
  if (iVar3 != 0) {
    pcVar4 = (char *)CsrPmemAlloc(3);
    cVar1 = *(char *)(iVar8 + 3);
    pcVar4[1] = '\n';
    *pcVar4 = cVar1 << 4;
    pcVar4[2] = *(char *)(iVar6 + 0x1b1) << 2;
    FUN_001668ac(param_1,uVar9,3,pcVar4);
    *(undefined1 *)(iVar6 + 0x1ae) = *(undefined1 *)(iVar8 + 3);
    uVar5 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,
                             uVar7 | 0xa00 | (uint)(byte)(*(char *)(iVar8 + 3) << 4),param_1);
    *(undefined4 *)(iVar6 + 0x19c) = uVar5;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
