// 功能：实现 CsrBtBslXStateBslMulticastDataReqHandler：处理相关业务逻辑；调用 CsrBtBdAddrEqZero、CsrBtCmBnepModeChangeReq_struct、CsrBtCmPutMessageDownstream、CsrSchedTimerCancel、CsrSchedTimerSet，操作全局量 DAT_002dc6c0、DAT_001b92d9，根据条件分支处理，包含循环遍历。
// 名称：CsrBtBslXStateBslMulticastDataReqHandler
// 地址：0x1ba320
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateBslMulticastDataReqHandler(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 local_30;
  undefined2 local_2c;
  int local_24;

  local_24 = __stack_chk_guard;
  if (*(short *)(param_1 + 0xee) == 4) {
    iVar2 = 0;
    iVar4 = param_1;
    do {
      iVar3 = CsrBtBdAddrEqZero(iVar4);
      if (iVar3 == 0) {
        iVar4 = iVar2 * 0x14 + param_1;
        if ((*(char *)(iVar4 + 0x12) != '\0') && (*(char *)(iVar4 + 0x13) != '\0')) {
          *(undefined1 *)(iVar4 + 0x13) = 0;
          CsrBtCmBnepModeChangeReq_struct(*(undefined2 *)(iVar4 + 0xc),0);
          CsrBtCmPutMessageDownstream();
        }
        iVar3 = iVar2 * 0x14 + param_1;
        iVar4 = *(int *)(iVar3 + 8);
        if (iVar4 != 0) {
          CsrSchedTimerCancel(iVar4,0);
          *(undefined4 *)(iVar3 + 8) = 0;
        }
        iVar4 = iVar2 * 0x14 + param_1;
        uVar1 = CsrSchedTimerSet(&DAT_002dc6c0,&DAT_001b92d9,*(undefined2 *)(iVar4 + 0xc),param_1);
        *(undefined4 *)(iVar4 + 8) = uVar1;
        break;
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x14;
    } while (iVar2 != 8);
  }
  else {
    iVar4 = param_1;
    do {
      iVar2 = CsrBtBdAddrEqZero(iVar4);
      if (iVar2 == 0) {
        if ((*(char *)(iVar4 + 0x12) != '\0') && (*(char *)(iVar4 + 0x13) != '\0')) {
          *(undefined1 *)(iVar4 + 0x13) = 0;
          CsrBtCmBnepModeChangeReq_struct(*(undefined2 *)(iVar4 + 0xc),0);
          CsrBtCmPutMessageDownstream();
        }
        if (*(int *)(iVar4 + 8) != 0) {
          CsrSchedTimerCancel(*(int *)(iVar4 + 8),0);
          *(undefined4 *)(iVar4 + 8) = 0;
        }
        uVar1 = CsrSchedTimerSet(&DAT_002dc6c0,&DAT_001b92d9,*(undefined2 *)(iVar4 + 0xc),param_1);
        *(undefined4 *)(iVar4 + 8) = uVar1;
      }
      iVar4 = iVar4 + 0x14;
    } while (iVar4 != param_1 + 0xa0);
  }
  puVar5 = *(undefined2 **)(param_1 + 0xb8);
  *puVar5 = 0x20e;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  CsrBtBslConvEtherBig2Native(&local_30,puVar5 + 3);
  *(undefined4 *)(puVar5 + 3) = local_30;
  puVar5[5] = local_2c;
  CsrBtBslConvEtherBig2Native(&local_30,puVar5 + 6);
  iVar4 = __stack_chk_guard;
  *(undefined4 *)(puVar5 + 6) = local_30;
  puVar5[8] = local_2c;
  if (local_24 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar5);
  return;
}
