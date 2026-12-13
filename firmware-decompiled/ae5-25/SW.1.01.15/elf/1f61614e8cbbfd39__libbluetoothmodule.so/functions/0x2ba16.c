// 功能：BlueToothModulePlugin：读取 ModuleObj。
// 名称：getModuleObj
// 地址：0x2ba16
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModulePlugin::getModuleObj() */

undefined4 __thiscall BlueToothModulePlugin::getModuleObj(BlueToothModulePlugin *this)

{
  return *(undefined4 *)(this + 0x10);
}
