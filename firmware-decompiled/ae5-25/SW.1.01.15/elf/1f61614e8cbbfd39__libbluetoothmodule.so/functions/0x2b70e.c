// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a320 尾跳到 BlueToothModuleImpl::BTIMPL_GetA2dpConnectionState(void*)，本件目标 0x3b4e8。伪代码可能省略透传参数。
// 名称：btGetA2dpConnectionState
// 地址：0x2b70e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetA2dpConnectionState(_BTAddr*) */

void BlueToothModule::btGetA2dpConnectionState(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a324)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
