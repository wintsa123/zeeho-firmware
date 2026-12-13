// 功能：功能未能确认；蓝牙模块接口 btCancelDiscovery 通过 LAB_0002967c 间接转交，实际处理方法待核。
// 名称：btCancelDiscovery
// 地址：0x2b6e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btCancelDiscovery() */

void __thiscall BlueToothModule::btCancelDiscovery(BlueToothModule *this)

{
  (*(code *)&LAB_0002967c)(*(undefined4 *)(this + 0x5c));
  return;
}
