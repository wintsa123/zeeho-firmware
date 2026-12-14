// 功能：实现 CsrBtAvCmL2caModeChangeIndHandler：处理相关业务逻辑；调用 CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream、CsrMessageQueuePop、CsrPmemFree、CsrBtAvDiscoverReqHandler，操作全局量 LAB_00163f96、LAB_00163eca，按多分支选择处理路径，包含循环遍历。
// 名称：CsrBtAvCmL2caModeChangeIndHandler
// 地址：0x163e68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caModeChangeIndHandler(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2a [2];
  undefined2 *local_28;
  int local_24;

  iVar6 = 0;
  iVar7 = *(int *)(param_1 + 0x774);
  iVar4 = *(int *)(iVar7 + 4);
  local_24 = __stack_chk_guard;
  iVar5 = param_1;
  do {
    if (iVar4 == *(int *)(iVar5 + 0x198)) {
      iVar5 = param_1 + iVar6 * 0x1bc;
      *(undefined1 *)(iVar5 + 0x1b5) = *(undefined1 *)(iVar7 + 8);
      *(bool *)(iVar5 + 0x1b8) = *(int *)(iVar7 + 0xc) == 0xc0014;
      if (*(char *)(iVar7 + 8) == '\0') {
        if ((*(char *)(param_1 + 0x798) != '\0') &&
           (param_1 = param_1 + iVar6 * 0x1bc, *(char *)(param_1 + 0x1b4) == '\0')) {
          *(undefined1 *)(param_1 + 0x1b4) = 2;
        }
      }
      else if (*(char *)(iVar7 + 8) == '\x03') {
        CsrBtCml2caModeChangeReq_struct
                  (*(undefined4 *)(iVar7 + 4),*(undefined1 *)(param_1 + iVar6 * 0x1bc + 0x1b4),0);
        CsrBtCmPutMessageDownstream();
      }
      goto LAB_00163f96;
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x1bc;
  } while (iVar6 != 4);
  if (*(char *)(iVar7 + 8) == '\x03') {
    CsrBtCml2caModeChangeReq_struct(iVar4,2,0);
    CsrBtCmPutMessageDownstream();
    iVar4 = *(int *)(iVar7 + 4);
  }
  iVar6 = 0;
  iVar5 = param_1;
  if (iVar4 == *(int *)(param_1 + 0x714)) goto LAB_00163eca;
  do {
    do {
      iVar4 = iVar5 + 0x38;
      if (iVar6 != 0) goto LAB_00163f96;
      iVar6 = 1;
      piVar1 = (int *)(iVar5 + 0x74c);
      iVar5 = iVar4;
    } while (*(int *)(iVar7 + 4) != *piVar1);
LAB_00163eca:
    *(bool *)(iVar5 + 0x723) = *(int *)(iVar7 + 0xc) == 0xc0014;
    *(undefined1 *)(iVar5 + 0x724) = *(undefined1 *)(iVar7 + 8);
  } while ((*(char *)(iVar7 + 8) != '\0') && (*(char *)(iVar5 + 0x723) == '\0'));
  iVar5 = param_1 + iVar6 * 0x38;
  if (*(char *)(iVar5 + 0x722) != '\0') {
    *(undefined1 *)(iVar5 + 0x722) = 0;
    while (iVar4 = CsrMessageQueuePop(param_1 + iVar6 * 0x38 + 0x708,auStack_2a,&local_28),
          puVar3 = local_28, iVar4 != 0) {
      CsrPmemFree(*(undefined4 *)(param_1 + 0x774));
      uVar2 = *puVar3;
      *(undefined2 **)(param_1 + 0x774) = local_28;
      switch(uVar2) {
      case 5:
        CsrBtAvDiscoverReqHandler(param_1);
        break;
      case 6:
        CsrBtAvGetCapabilitiesReqHandler(param_1);
        break;
      case 7:
        CsrBtAvSetConfigurationReqHandler(param_1);
        break;
      case 8:
        CsrBtAvGetConfigurationReqHandler(param_1);
        break;
      case 9:
        CsrBtAvReconfigureReqHandler(param_1);
        break;
      case 10:
        CsrBtAvOpenReqHandler(param_1);
        break;
      case 0xb:
        CsrBtAvStartReqHandler(param_1);
        break;
      case 0xc:
        if (*(int *)(iVar5 + 0x6f8) == 3) {
          CsrBtAvCloseReqHandler(param_1);
        }
        break;
      case 0xd:
        CsrBtAvSuspendReqHandler(param_1);
        break;
      case 0xe:
        CsrBtAvAbortReqHandler(param_1);
        break;
      case 0xf:
        CsrBtAvSecurityReqHandler(param_1);
      }
    }
  }
LAB_00163f96:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
