// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_00194af0、CsrBtGattReadReq_struct、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00194b70
// 地址：0x194b70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00194b70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x38) == 0) {
    uVar2 = **(undefined4 **)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    FUN_00194af0(param_1 + 0x30,uVar2,param_2,param_3);
    return;
  }
  uVar2 = CsrBtGattReadReq_struct
                    (param_2,param_3,*(undefined2 *)(*(int *)(param_1 + 0x38) + 0x1c),0,7);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
