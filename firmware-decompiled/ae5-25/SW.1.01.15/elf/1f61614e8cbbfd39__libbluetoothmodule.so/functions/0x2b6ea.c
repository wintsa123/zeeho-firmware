// 功能：功能未能确认；蓝牙模块接口 btStartDiscovery 通过 LAB_0002a44c 间接转交，实际处理方法待核。
// 名称：btStartDiscovery
// 地址：0x2b6ea
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btStartDiscovery() */

void __thiscall BlueToothModule::btStartDiscovery(BlueToothModule *this)

{
  (*(code *)&LAB_0002a44c)(*(undefined4 *)(this + 0x5c));
  return;
}
