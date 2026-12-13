// 功能：调用 CsrBtCmDmScoConnectCfmMsgSend 发送确认消息。
// 名称：CsrBtCmRfcScoConnectReqHandler
// 地址：0x1a478c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcScoConnectReqHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined2 local_38 [2];
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  local_40 = param_2;
  uStack_3c = param_3;
  if ((*(char *)(param_1 + 0x2c) != -1) &&
     (iVar1 = CsrCmnListSearch(param_1 + 0x5d8,CsrBtCmRfcFindRfcConnElementFromIndex,param_1 + 0x2c)
     , iVar1 != 0)) {
    if ((*(int *)(*(int *)(iVar1 + 0xc) + 0x24) == 0xc) &&
       (iVar2 = CsrBtBdAddrEq(&local_40,*(int *)(iVar1 + 0xc) + 0x10), iVar2 != 0)) {
      puVar3 = *(undefined2 **)(iVar1 + 0xc);
      if (puVar3[0x57] == -1) {
        iVar1 = CsrBtCmScoGetCurrentNegotiateParms(*(undefined4 *)(puVar3 + 0x62),local_38);
        if (iVar1 == 0) {
          CsrBtCmDmScoConnectCfmMsgSend(*puVar3,*(undefined4 *)(puVar3 + 4),0,0,0x12,0xc);
          CsrBtCmDmLocalQueueHandler();
        }
        else {
          *(undefined1 *)(param_1 + 0x18c) = 0;
          iVar1 = CsrBtCmDmIsScoPacketType(local_38[0]);
          if (iVar1 == 0) {
            dm_sync_connect_req(CSR_BT_CM_IFACEQUEUE,0,puVar3 + 8,local_34,local_30,local_2c,
                                local_2a,local_28,local_38[0]);
          }
          else {
            dm_sync_connect_req(CSR_BT_CM_IFACEQUEUE,0,puVar3 + 8,8000,8000,5,local_2a,0,local_38[0]
                               );
          }
        }
      }
      else {
        CsrBtCmDmScoConnectCfmMsgSend(*puVar3,*(undefined4 *)(puVar3 + 4),0,0,0xd,0xc);
        CsrBtCmDmLocalQueueHandler();
      }
      goto LAB_001a47d2;
    }
  }
  CsrBtCmDmLocalQueueHandler();
LAB_001a47d2:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
