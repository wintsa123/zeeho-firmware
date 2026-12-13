// 功能：功能未能确认；可见对 PowerManagerModule::final 的调用。
// 名称：final
// 地址：0x168b0
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModulePlugin::final() */

undefined4 __thiscall PowerManagerModulePlugin::final(PowerManagerModulePlugin *this)

{
  if (*(PowerManagerModule **)(this + 0x10) != (PowerManagerModule *)0x0) {
    PowerManagerModule::final(*(PowerManagerModule **)(this + 0x10));
  }
  return 0;
}
