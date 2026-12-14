// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrSchedTimerCancel、FUN_002971f4、CsrBccmdResetRes_struct、CsrSchedMessagePut、CsrHciSendEventInd，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00297264
// 地址：0x297264
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00297264(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x24);
  cVar1 = *(char *)(param_1 + 0x19);
  if (cVar1 == '\x02') {
    *(undefined1 *)(param_1 + 0x19) = 1;
    CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0x1c),0,0,1,param_4);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_002971f4(param_1,iVar3);
    uVar2 = CsrBccmdResetRes_struct(0);
    CsrSchedMessagePut(CSR_BCCMD_IFACEQUEUE,0x601,uVar2);
  }
  else if (cVar1 == '\x04') {
    if (*(short *)(iVar3 + 2) != -1) {
      CsrHciSendEventInd(*(short *)(iVar3 + 2),*(undefined4 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 8)
                        );
      *(undefined4 *)(iVar3 + 4) = 0;
    }
  }
  else if (cVar1 == '\x01') {
    uVar2 = CsrBccmdGetChipVerReq_struct(CSR_TM_BLUECORE_IFACEQUEUE);
    CsrSchedMessagePut(CSR_BCCMD_IFACEQUEUE,0x601,uVar2);
    uVar2 = CsrBccmdGetBuildIdReq_struct(CSR_TM_BLUECORE_IFACEQUEUE);
    CsrSchedMessagePut(CSR_BCCMD_IFACEQUEUE,0x601,uVar2);
  }
  CsrPmemFree(*(undefined4 *)(iVar3 + 4));
  return;
}
