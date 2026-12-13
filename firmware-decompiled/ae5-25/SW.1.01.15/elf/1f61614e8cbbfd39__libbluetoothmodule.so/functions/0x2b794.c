// 功能：功能未能确认；蓝牙模块接口 btAllowHfpDsp 通过 LAB_0002a850 间接转交，实际处理方法待核。
// 名称：btAllowHfpDsp
// 地址：0x2b794
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAllowHfpDsp() */

void __thiscall BlueToothModule::btAllowHfpDsp(BlueToothModule *this)

{
  (*(code *)&LAB_0002a850)(*(undefined4 *)(this + 0x5c));
  return;
}
