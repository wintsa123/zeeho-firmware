// 功能：实现 CsrBtAvAbortResHandler：处理异常、断言或终止执行流程；调用 CsrPmemAlloc、FUN_001668ac、CsrBtAvCloseCfmSend、CsrSchedTimerCancel、timeOutHandler，操作全局量 LAB_00168f7c、LAB_0016902e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvAbortResHandler
// 地址：0x168f60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvAbortResHandler(int param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 local_1e;
  int local_1c;

  iVar7 = *(int *)(param_1 + 0x774);
  bVar1 = *(byte *)(iVar7 + 2);
  local_1c = __stack_chk_guard;
  if (3 < bVar1) goto LAB_00168f7c;
  pbVar3 = (byte *)CsrPmemAlloc(2);
  cVar2 = *(char *)(iVar7 + 3);
  pbVar3[1] = 10;
  *pbVar3 = cVar2 << 4 | 2;
  FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar7 + 2) * 0x1bc + 0x1b3),2,
               pbVar3);
  uVar5 = (uint)*(byte *)(iVar7 + 2);
  iVar6 = param_1 + uVar5 * 0x1bc;
  if (*(int *)(iVar6 + 0x19c) == 0) {
    iVar4 = *(int *)(iVar6 + 400);
    if (iVar4 == 9) {
      CsrBtAvCloseCfmSend(param_1,uVar5,*(undefined1 *)(iVar6 + 0x1ae),0x8000,0x14);
      goto LAB_0016902e;
    }
  }
  else {
    CsrSchedTimerCancel(*(int *)(iVar6 + 0x19c),&local_1e,0);
    timeOutHandler(local_1e,param_1);
    *(undefined4 *)(param_1 + (uint)*(byte *)(iVar7 + 2) * 0x1bc + 0x19c) = 0;
LAB_0016902e:
    uVar5 = (uint)*(byte *)(iVar7 + 2);
    iVar4 = *(int *)(param_1 + uVar5 * 0x1bc + 400);
  }
  if ((iVar4 - 6U & 0xfffffffd) == 0) {
    *(undefined4 *)(param_1 + uVar5 * 0x1bc + 400) = 0xc;
  }
  CsrBtAvClearStream(param_1,bVar1);
LAB_00168f7c:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
