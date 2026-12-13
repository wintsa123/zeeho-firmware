// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrPmemFree 的调用。
// 名称：CsrBccmdFlushReqHandler
// 地址：0x296a0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdFlushReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  int local_18;
  undefined2 local_12 [3];

  iVar2 = *(int *)(param_1 + 0xc);
  local_1c = 0;
  while (iVar1 = CsrMessageQueuePop(param_1 + 8,local_12,&local_18), iVar1 != 0) {
    if (*(short *)(local_18 + 2) == *(short *)(iVar2 + 2)) {
      CsrPmemFree(*(undefined4 *)(local_18 + 8));
      CsrPmemFree(local_18);
    }
    else {
      CsrMessageQueuePush(&local_1c,local_12[0]);
    }
  }
  *(undefined4 *)(param_1 + 8) = local_1c;
  FUN_002967a4(*(undefined2 *)(iVar2 + 2),0);
  return;
}
