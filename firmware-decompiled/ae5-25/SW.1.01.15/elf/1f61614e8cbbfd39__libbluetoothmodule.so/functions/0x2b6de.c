// 功能：功能未能确认；蓝牙模块接口 btIsDiscovering 通过 LAB_0002985c 间接转交，实际处理方法待核。
// 名称：btIsDiscovering
// 地址：0x2b6de
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btIsDiscovering() */

void __thiscall BlueToothModule::btIsDiscovering(BlueToothModule *this)

{
  (*(code *)&LAB_0002985c)(*(undefined4 *)(this + 0x5c));
  return;
}
