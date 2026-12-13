// 功能：功能未能确认；蓝牙模块接口 btPhoneGetOutgoingCallPhone 通过 LAB_00029d70 间接转交，实际处理方法待核。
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
