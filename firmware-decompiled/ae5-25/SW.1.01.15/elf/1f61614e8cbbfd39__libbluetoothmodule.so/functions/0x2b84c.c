// 功能：功能未能确认；蓝牙模块接口 btPhoneIsMicMute 通过 LAB_00029b28 间接转交，实际处理方法待核。
// 名称：btPhoneIsMicMute
// 地址：0x2b84c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneIsMicMute() */

void __thiscall BlueToothModule::btPhoneIsMicMute(BlueToothModule *this)

{
  (*(code *)&LAB_00029b28)(*(undefined4 *)(this + 0x5c));
  return;
}
