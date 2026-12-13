// 功能：功能未能确认；蓝牙模块接口 btPhoneIsCallProgressing 通过 LAB_0002abf8 间接转交，实际处理方法待核。
// 名称：btPhoneIsCallProgressing
// 地址：0x2b7d4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneIsCallProgressing() */

void __thiscall BlueToothModule::btPhoneIsCallProgressing(BlueToothModule *this)

{
  (*(code *)&LAB_0002abf8)(*(undefined4 *)(this + 0x5c));
  return;
}
