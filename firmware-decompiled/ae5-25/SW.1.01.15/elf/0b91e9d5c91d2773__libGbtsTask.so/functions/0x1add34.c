// 功能：实现 CsrBtCmModeChangeReqMsgSend：设置、写入或发送数据；调用 CsrBtCmDmReturnRequestedMode、CsrBtCmRfcFindRfcConnElementFromDeviceAddrStateRequestedMode、CsrBtCmRfcFindRfcConnElementFromDeviceAddrConnectedSRequestedMode、CsrBtBdAddrEq、CsrBtCmBnepModeChangeReq_struct，操作全局量 LAB_…
// 名称：CsrBtCmModeChangeReqMsgSend
// 地址：0x1add34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmModeChangeReqMsgSend(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  local_24 = __stack_chk_guard;
  local_48 = param_2;
  uStack_44 = param_3;
  returnAclConnectionElement(param_1,param_2,param_3,&local_3c);
  if (((local_3c != 0) && (*(char *)(local_3c + 0x75) == '\0')) &&
     (uVar1 = CsrBtCmDmReturnRequestedMode(param_1,local_48,uStack_44), uVar1 != 0)) {
    iVar2 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrStateRequestedMode
                      (param_1,&local_48,0xc,uVar1);
    if (iVar2 == 0) {
      iVar2 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrConnectedSRequestedMode
                        (param_1,&local_48,uVar1);
      if (iVar2 == 0) {
        iVar4 = param_1 + 0x630;
        local_38 = local_48;
        uStack_34 = uStack_44;
        iVar2 = 0;
        do {
          if (((*(int *)(iVar4 + -4) == 0x25) &&
              (iVar3 = CsrBtBdAddrEq(&local_38,iVar4), iVar3 != 0)) &&
             (*(byte *)(iVar4 + 0xb) == uVar1)) {
            CsrBtCmBnepModeChangeReq_struct(*(undefined2 *)(iVar2 * 0x30 + param_1 + 0x638),uVar1);
            CsrBtCmPutMessageDownstream();
            goto LAB_001add62;
          }
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + 0x30;
        } while (iVar2 != 8);
        if (*(char *)(local_3c + 0x7a) != '\0') {
          tbdaddr_copy_from_public_bd_addr(&local_30,&local_48);
          CsrBtCmLePhysicalLinkStatusReq_struct(local_30,uStack_2c,uStack_28,0,2);
          CsrBtCmPutMessageDownstream();
        }
      }
      else {
        CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x10),uVar1,0);
        CsrBtCmPutMessageDownstream();
      }
    }
    else {
      CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 8),uVar1,0);
      CsrBtCmPutMessageDownstream();
    }
  }
LAB_001add62:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
