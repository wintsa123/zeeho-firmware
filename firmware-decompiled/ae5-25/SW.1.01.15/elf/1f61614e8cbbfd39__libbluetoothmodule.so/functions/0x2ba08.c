// 功能：BlueToothModulePlugin::final：若插件持有的模块指针 this+0x10 非空则调用 BlueToothModule::final 销毁，返回 0。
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
