// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtGattExchangeMtuReq_struct、CsrSchedMessagePut、memset、CsrBtGattDiscoverServicesReq_struct、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_002c9e54
// 地址：0x2c9e54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002c9e54(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  discover_server_tid = 0;
  iVar3 = *(int *)(gattDataInst + param_1 * 4);
  uVar2 = CsrBtGattExchangeMtuReq_struct
                    (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x38),500,
                     *(undefined4 *)(iVar3 + 0x2c),*(undefined4 *)(iVar3 + 0x30),
                     *(undefined4 *)(iVar3 + 0x34));
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  memset((void *)((int)&local_30 + 1),0,0x10);
  uVar2 = local_30;
  local_30 = CONCAT31(local_30._1_3_,2);
  uVar1 = local_30;
  local_30._3_1_ = SUB41(uVar2,3);
  local_30._0_3_ = CONCAT12(0x28,(short)uVar1);
  uVar2 = CsrBtGattDiscoverServicesReq_struct
                    (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x38),local_30,uStack_2c,
                     local_28,uStack_24,uStack_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
