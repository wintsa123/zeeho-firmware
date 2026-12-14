// 功能：实现 CsrBtCmBnepConnectIndMsgSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrSchedMessagePut、CsrBtBdAddrFromEtherAddr、cmDmAclKickRoleSwitch、updateLogicalChannelTypeMaskAndNumber，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmBnepConnectIndMsgSend
// 地址：0x195a8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepConnectIndMsgSend
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
               short param_9,short param_10)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_48;
  undefined2 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;

  local_44 = param_5;
  local_34 = __stack_chk_guard;
  local_48 = param_4;
  puVar1 = (undefined2 *)CsrPmemAlloc(0x14);
  puVar1[1] = param_3;
  puVar1[6] = param_7;
  *(undefined4 *)(puVar1 + 2) = local_48;
  puVar1[8] = param_9;
  puVar1[9] = param_10;
  puVar1[5] = param_6;
  puVar1[7] = param_8;
  *puVar1 = 0x8300;
  puVar1[4] = local_44;
  CsrSchedMessagePut(param_2,0x104,puVar1);
  if (param_9 == 0 && param_10 == 0xc) {
    CsrBtBdAddrFromEtherAddr(&local_3c,&local_48);
    cmDmAclKickRoleSwitch(param_1);
    iVar2 = updateLogicalChannelTypeMaskAndNumber(param_1,&local_3c);
    if (iVar2 != 0) {
      returnAclConnectionElement(param_1,local_3c,uStack_38,&local_40);
      CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateLogicalChannelTypeEvents,0x40,0,local_40,0);
    }
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
