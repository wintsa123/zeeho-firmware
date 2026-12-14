// 功能：实现 CsrBtHoghConfigureReconnectTimer：处理相关业务逻辑；调用 CsrSchedTimerCancel、CsrBtGattParamConnectionReq_struct、CsrSchedMessagePut、CsrBtGattCentralReq_struct、__stack_chk_fail，操作全局量 DAT_002e8029，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghConfigureReconnectTimer
// 地址：0x2e7b70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghConfigureReconnectTimer(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = *(ushort *)(param_1 + 0x30);
  }
  else {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x34),0);
    uVar1 = *(ushort *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  iVar4 = __stack_chk_guard;
  uVar2 = (uint)uVar1;
  if (uVar2 == 0) {
    if (iVar3 == __stack_chk_guard) {
      uVar5 = CsrBtGattParamConnectionReq_struct
                        (*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0x46),
                         *(undefined2 *)(param_1 + 0x48),*(undefined2 *)(param_1 + 0x3a),
                         *(undefined2 *)(param_1 + 0x3c),*(undefined2 *)(param_1 + 0x3e),
                         *(undefined2 *)(param_1 + 0x40),*(undefined2 *)(param_1 + 0x42),0xa0,0xa0,
                         499,10,0xc80);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
      uVar5 = CsrBtGattCentralReq_struct
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),0,
                         *(undefined2 *)(param_1 + 0x28));
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
      if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrBtHoghChangeConnState(param_1,6,0);
      return;
    }
  }
  else {
    if (uVar2 != 0xffff) {
      uVar5 = CsrSchedTimerSet(uVar2 * 100000,&DAT_002e8029,*(undefined1 *)(param_1 + 0xc),
                               *(undefined4 *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0x34) = uVar5;
    }
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
