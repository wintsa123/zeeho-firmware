// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29c10 尾跳到 BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Hid(void*)，本件目标 0x3a298。伪代码可能省略透传参数。
// 名称：btDisConnectProfileHid
// 地址：0x2b6b4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisConnectProfileHid(_BTAddr*) */

void BlueToothModule::btDisConnectProfileHid(_BTAddr *param_1)

{
  (*(code *)&LAB_00029c14)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
