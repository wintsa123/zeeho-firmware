// 功能：实现 BleGattMgr_getConnectionState：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：BleGattMgr_getConnectionState
// 地址：0x1b590
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleGattMgr_getConnectionState(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (ble_connected == '\0') {
    *param_3 = 0;
  }
  else {
    *param_3 = 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
