// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a548 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_holdCall(void*)，本件目标 0x3e188。伪代码可能省略透传参数。
// 名称：btPhoneHoldCall
// 地址：0x2b82e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneHoldCall(_BTAddr*) */

void BlueToothModule::btPhoneHoldCall(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a54c)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
