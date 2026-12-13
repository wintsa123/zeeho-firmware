// 功能：功能未能确认；蓝牙模块接口 btStartAutoConnection 通过 LAB_000292c4 间接转交，实际处理方法待核。
// 名称：btStartAutoConnection
// 地址：0x2b6ba
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btStartAutoConnection() */

void __thiscall BlueToothModule::btStartAutoConnection(BlueToothModule *this)

{
  (*(code *)&LAB_000292c4)(*(undefined4 *)(this + 0x5c));
  return;
}
