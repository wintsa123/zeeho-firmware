// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29d6c 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_getOutgoingCallPhone()，本件目标 0x3d320。伪代码可能省略透传参数。
// 名称：btPhoneGetOutgoingCallPhone
// 地址：0x2b7ec
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneGetOutgoingCallPhone() */

void __thiscall BlueToothModule::btPhoneGetOutgoingCallPhone(BlueToothModule *this)

{
  (*(code *)&LAB_00029d70)(*(undefined4 *)(this + 0x5c));
  return;
}
