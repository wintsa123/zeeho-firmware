// 功能：实现 CsrBtCmReadAdvertisingChTxPowerReqHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、dm_hci_ulp_read_advertising_channel_tx_power_req、CsrBtCmCallbackSendSimpleBlock、__stack_chk_fail，操作全局量 DAT_001a0dd1，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadAdvertisingChTxPowerReqHandler
// 地址：0x1a0f04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadAdvertisingChTxPowerReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 local_20;
  int local_1c;

  iVar4 = *param_1;
  local_1c = __stack_chk_guard;
  if ((param_1[2] == 0xe) || (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x19))) {
    uVar1 = *(undefined2 *)(iVar4 + 2);
    uVar2 = *(undefined2 *)(iVar4 + 4);
    puVar3 = (undefined2 *)CsrPmemAlloc(10);
    *puVar3 = 0x8747;
    puVar3[2] = uVar2;
    *(undefined1 *)(puVar3 + 1) = 0;
    puVar3[3] = 0xe;
    puVar3[4] = 0xc;
    CsrSchedMessagePut(uVar1,0x104,puVar3);
  }
  else {
    dm_hci_ulp_read_advertising_channel_tx_power_req(&local_20);
    CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x2207,iVar4,local_20,&DAT_001a0dd1);
    *param_1 = 0;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
