// 功能：功能未能确认；可见函数指针操作。
// 名称：BTSrv_setPairingConfirmation
// 地址：0x2b732
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::BTSrv_setPairingConfirmation(_BTAddr*, bool) */

void BlueToothModule::BTSrv_setPairingConfirmation(_BTAddr *param_1,bool param_2)

{
  (*(code *)&LAB_00029fb0)(*(undefined4 *)(param_1 + 0x5c),param_2);
  return;
}
