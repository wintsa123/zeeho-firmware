// 功能：实现 CsrBtBslXStateCmBnepModeChangeIndHandler：处理相关业务逻辑；调用 CsrBtBslFindIdIndex、CsrBtBslSendBslStatusInd、CsrSchedTimerCancel、CsrBtCmBnepModeChangeReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_001ba59a、LAB_001ba4e0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslXStateCmBnepModeChangeIndHandler
// 地址：0x1ba48c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateCmBnepModeChangeIndHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0xb8);
  iVar2 = CsrBtBslFindIdIndex(param_1,*(undefined2 *)(iVar6 + 2));
  if (iVar2 == 0xff) {
    if (*(short *)(iVar6 + 8) == 0) {
      if (*(short *)(iVar6 + 10) == 0xc) {
        if (iVar1 == __stack_chk_guard) {
          CsrBtBslSendBslStatusInd(param_1,*(undefined2 *)(iVar6 + 2),0,*(undefined1 *)(iVar6 + 4));
          return;
        }
        goto LAB_001ba59a;
      }
      bVar4 = false;
      iVar7 = 0;
LAB_001ba4e0:
      if (*(char *)(iVar6 + 4) != '\0') {
        bVar4 = false;
      }
      if (bVar4) goto LAB_001ba542;
    }
  }
  else {
    iVar7 = iVar2 * 0x14 + param_1;
    *(undefined1 *)(iVar7 + 0x12) = *(undefined1 *)(iVar6 + 4);
    *(undefined1 *)(iVar7 + 0x13) = 2;
    if (*(int *)(iVar7 + 8) != 0) {
      CsrSchedTimerCancel(*(int *)(iVar7 + 8),0);
      *(undefined4 *)(iVar7 + 8) = 0;
    }
    if (*(short *)(iVar6 + 8) == 0) {
      if (*(short *)(iVar6 + 10) != 0xc) {
        bVar4 = true;
        goto LAB_001ba4e0;
      }
      CsrBtBslSendBslStatusInd(param_1,*(undefined2 *)(iVar6 + 2),0,*(undefined1 *)(iVar6 + 4));
      cVar5 = *(char *)(iVar6 + 4);
      if (cVar5 == '\x03') {
        iVar2 = iVar2 * 0x14 + param_1;
        if ((*(char *)(iVar2 + 0x12) == '\0') || (*(char *)(iVar2 + 0x13) == '\0'))
        goto LAB_001ba4ee;
        *(undefined1 *)(iVar2 + 0x13) = 0;
        CsrBtCmBnepModeChangeReq_struct(*(undefined2 *)(iVar2 + 0xc),0);
        CsrBtCmPutMessageDownstream();
        goto LAB_001ba530;
      }
    }
    else {
LAB_001ba530:
      cVar5 = *(char *)(iVar6 + 4);
    }
    if (cVar5 == '\0') {
LAB_001ba542:
      uVar3 = CsrSchedTimerSet(&DAT_002dc6c0,&DAT_001b92d9,*(undefined2 *)(iVar7 + 0xc),param_1);
      *(undefined4 *)(iVar7 + 8) = uVar3;
    }
  }
LAB_001ba4ee:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001ba59a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
