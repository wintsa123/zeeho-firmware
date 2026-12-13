// 功能：功能未能确认；蓝牙模块接口 btGetScanMode 通过 LAB_00029bf8 间接转交，实际处理方法待核。
// 名称：btGetScanMode
// 地址：0x2b6d8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetScanMode() */

void __thiscall BlueToothModule::btGetScanMode(BlueToothModule *this)

{
  (*(code *)&LAB_00029bf8)(*(undefined4 *)(this + 0x5c));
  return;
}
