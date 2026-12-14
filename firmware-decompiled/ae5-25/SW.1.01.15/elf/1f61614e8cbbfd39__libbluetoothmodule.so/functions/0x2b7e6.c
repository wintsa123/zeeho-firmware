// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x297fc 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallPhone()，本件目标 0x3d25c。伪代码可能省略透传参数。
// 名称：btPhoneGetIncomingCallPhone
// 地址：0x2b7e6
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneGetIncomingCallPhone() */

void __thiscall BlueToothModule::btPhoneGetIncomingCallPhone(BlueToothModule *this)

{
  (*(code *)&LAB_00029800)(*(undefined4 *)(this + 0x5c));
  return;
}
