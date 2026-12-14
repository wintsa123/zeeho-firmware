// 功能：实现 CsrBtHfHsXStateCmDataCfmHandler：处理相关业务逻辑；调用 CsrSchedTimerCancel、CsrSchedTimerSet、CsrMessageQueuePop、CsrPmemFree、CsrBtHfCommonAtCmdPrimReqHandler，操作全局量 LAB_0017832a、LAB_00178348，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfHsXStateCmDataCfmHandler
// 地址：0x1782fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfHsXStateCmDataCfmHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  short local_22;
  int local_20;
  int local_1c;

  iVar4 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  local_1c = __stack_chk_guard;
  if (*(char *)(iVar4 + 0xf) == '\x02') {
    if (*(char *)(iVar4 + 4) == '\0') goto LAB_0017832a;
    puVar3 = *(undefined1 **)(iVar4 + 0x84);
    iVar1 = *(int *)(puVar3 + 0x14);
    if (iVar1 == 0) goto LAB_00178348;
LAB_001783a0:
    CsrSchedTimerCancel(iVar1,&local_22,&local_20);
    puVar3 = *(undefined1 **)(iVar4 + 0x84);
    *(undefined4 *)(puVar3 + 0x14) = 0;
    if (*(int *)(iVar4 + 0x88) == 0) goto LAB_00178350;
LAB_001783bc:
    if (*(int *)(param_1 + 0x3c) << 0xf < 0) {
LAB_001783c2:
      if (9 < *(uint *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x1c))
      goto LAB_0017832a;
    }
    else {
      uVar2 = CsrSchedTimerSet((uint)*(byte *)(param_1 + 100) * 1000000,CsrBtHfAtResponseTimeout,
                               *(undefined2 *)(param_1 + 0x28),param_1);
      iVar1 = *(int *)(iVar4 + 0x88);
      *(undefined4 *)(puVar3 + 0x14) = uVar2;
      puVar3 = *(undefined1 **)(iVar4 + 0x84);
      if (iVar1 != 0) goto LAB_001783c2;
    }
  }
  else {
    if ((*(char *)(iVar4 + 0xf) != '\x01') || (*(char *)(iVar4 + 4) == '\x01')) goto LAB_0017832a;
    puVar3 = *(undefined1 **)(iVar4 + 0x84);
    iVar1 = *(int *)(puVar3 + 0x14);
    if (iVar1 != 0) goto LAB_001783a0;
LAB_00178348:
    if (*(int *)(iVar4 + 0x88) != 0) goto LAB_001783bc;
LAB_00178350:
    *(undefined4 *)(puVar3 + 0x14) = 0;
  }
  iVar1 = CsrMessageQueuePop(puVar3 + 4,&local_22,&local_20);
  if (iVar1 == 0) {
    *puVar3 = 1;
  }
  else if (local_22 == 0x10e) {
    *puVar3 = 1;
    *(undefined2 *)(param_1 + 0x14) = 0x10e;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
    *(int *)(param_1 + 0x10) = local_20;
    CsrBtHfCommonAtCmdPrimReqHandler(param_1);
  }
  else {
    uVar2 = FindCurrentCmdFromPayload(*(undefined4 *)(local_20 + 0xc));
    *(undefined4 *)(iVar4 + 0x88) = uVar2;
    CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,local_22,local_20);
  }
LAB_0017832a:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
