// 功能：实现 gattClientChangeMtu：处理相关业务逻辑；调用 get_gattId_by_connid、CsrBtGattExchangeMtuReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：gattClientChangeMtu
// 地址：0x2cb548
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattClientChangeMtu(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  int local_20;

  iVar1 = __stack_chk_guard;
  local_20 = (uint)(byte)((ushort)(undefined2)local_20 >> 8) << 8;
  uVar2 = get_gattId_by_connid();
  uVar2 = CsrBtGattExchangeMtuReq_struct(uVar2,param_1,param_2,local_28,0,local_20);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
