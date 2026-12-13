// 功能：蓝牙模块接口 btGetHidConnectionState 调用 BlueToothModuleImpl::BTIMPL_GetHidConnectionState。
// 名称：btGetHidConnectionState
// 地址：0x2b720
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetHidConnectionState(_BTAddr*) */

void BlueToothModule::btGetHidConnectionState(_BTAddr *param_1)

{
  void *in_r1;

  BlueToothModuleImpl::BTIMPL_GetHidConnectionState(*(BlueToothModuleImpl **)(param_1 + 0x5c),in_r1)
  ;
  return;
}
