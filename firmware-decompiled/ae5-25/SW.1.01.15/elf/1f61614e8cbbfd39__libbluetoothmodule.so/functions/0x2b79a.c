// 功能：功能未能确认；蓝牙模块接口 btDisallowHfpDsp 通过 LAB_0002a8e0 间接转交，实际处理方法待核。
// 名称：btDisallowHfpDsp
// 地址：0x2b79a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisallowHfpDsp() */

void __thiscall BlueToothModule::btDisallowHfpDsp(BlueToothModule *this)

{
  (*(code *)&LAB_0002a8e0)(*(undefined4 *)(this + 0x5c));
  return;
}
