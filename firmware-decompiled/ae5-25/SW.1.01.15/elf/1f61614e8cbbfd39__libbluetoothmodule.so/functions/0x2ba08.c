// 功能：功能未能确认；可见对 BlueToothModule::final 的调用。
// 名称：final
// 地址：0x2ba08
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModulePlugin::final() */

undefined4 __thiscall BlueToothModulePlugin::final(BlueToothModulePlugin *this)

{
  if (*(int *)(this + 0x10) != 0) {
    BlueToothModule::final();
  }
  return 0;
}
