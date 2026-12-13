// 功能：功能未能确认；蓝牙模块接口 btRegSpHidDescriptor 通过 LAB_0002a0f0 间接转交，实际处理方法待核。
// 名称：btRegSpHidDescriptor
// 地址：0x2b7cc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btRegSpHidDescriptor() */

void __thiscall BlueToothModule::btRegSpHidDescriptor(BlueToothModule *this)

{
  (*(code *)&LAB_0002a0f0)(*(undefined4 *)(this + 0x5c),4);
  return;
}
