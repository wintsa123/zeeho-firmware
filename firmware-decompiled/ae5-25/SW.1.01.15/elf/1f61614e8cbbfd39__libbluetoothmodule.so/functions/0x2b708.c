// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2add4 尾跳到 BlueToothModuleImpl::BTIMPL_GetHfpConnectionState(void*)，本件目标 0x3b420。伪代码可能省略透传参数。
// 名称：btGetHfpConnectionState
// 地址：0x2b708
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetHfpConnectionState(_BTAddr*) */

void BlueToothModule::btGetHfpConnectionState(_BTAddr *param_1)

{
  (*(code *)&LAB_0002add8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
