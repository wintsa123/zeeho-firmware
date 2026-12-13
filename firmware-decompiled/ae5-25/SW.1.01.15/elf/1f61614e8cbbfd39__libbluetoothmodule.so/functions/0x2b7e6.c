// 功能：功能未能确认；蓝牙模块接口 btPhoneGetIncomingCallPhone 通过 LAB_00029800 间接转交，实际处理方法待核。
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
