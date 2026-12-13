// 功能：功能未能确认；蓝牙模块接口 btSetServiceDisable 通过 LAB_0002a088 间接转交，实际处理方法待核。
// 名称：btSetServiceDisable
// 地址：0x2b776
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetServiceDisable() */

void __thiscall BlueToothModule::btSetServiceDisable(BlueToothModule *this)

{
  (*(code *)&LAB_0002a088)(*(undefined4 *)(this + 0x5c));
  return;
}
