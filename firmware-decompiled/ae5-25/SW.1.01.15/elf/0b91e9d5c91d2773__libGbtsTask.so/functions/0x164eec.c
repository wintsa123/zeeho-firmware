// 功能：实现 CsrBtAvDeactivateReqHandler：处理相关业务逻辑；调用 CsrBtAvDeactivateCfmSend、getNumActivations、getNumIncomingCon、CsrBtCml2caCancelConnectAcceptReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_00164f54，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvDeactivateReqHandler
// 地址：0x164eec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvDeactivateReqHandler(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x774) + 2);
  if ((3 < uVar1) || (*(char *)(param_1 + (uint)uVar1 + 0x784) == '\0')) {
    CsrBtAvDeactivateCfmSend(*(undefined2 *)(param_1 + 0x78e),0x8002,0x14);
    return;
  }
  *(ushort *)(param_1 + 0x788) = uVar1;
  if (*(char *)(param_1 + 0x79b) != '\0') {
    iVar5 = getNumActivations(param_1 + 0x784);
    iVar3 = getNumIncomingCon(param_1);
    if (iVar5 + -1 <= iVar3) {
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_AV_IFACEQUEUE,0x19,0);
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0x79a) = 1;
      goto LAB_00164f54;
    }
  }
  CsrBtAvDeactivateCfmSend(*(undefined2 *)(param_1 + 0x78e),0x8000,0x14);
  CsrBtAvStatusIndSend(param_1,0x8012,*(undefined2 *)(param_1 + 0x788),0);
LAB_00164f54:
  uVar1 = *(ushort *)(param_1 + 0x788);
  iVar5 = param_1 + (uint)uVar1;
  cVar4 = *(char *)(iVar5 + 0x784) + -1;
  *(char *)(iVar5 + 0x784) = cVar4;
  iVar5 = __stack_chk_guard;
  if (cVar4 == '\0') {
    *(undefined1 *)(param_1 + 0x79c) = 0;
    if (iVar2 == iVar5) {
      CsrBtCmSdsUnRegisterExtReqSend
                (CSR_BT_AV_IFACEQUEUE,*(undefined4 *)(param_1 + (uVar1 + 0x1d8) * 4));
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
