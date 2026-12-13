// 功能：功能未能确认；蓝牙模块接口 btSetScanModeNone 通过 LAB_00029f90 间接转交，实际处理方法待核。
// 名称：btSetScanModeNone
// 地址：0x2b6c6
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetScanModeNone() */

void __thiscall BlueToothModule::btSetScanModeNone(BlueToothModule *this)

{
  (*(code *)&LAB_00029f90)(*(undefined4 *)(this + 0x5c));
  return;
}
