// 功能：功能未能确认；可见对 OTAModule::final 的调用。
// 名称：final
// 地址：0x18f14
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModulePlugin::final() */

undefined4 __thiscall OTAModulePlugin::final(OTAModulePlugin *this)

{
  if (*(OTAModule **)(this + 0x10) != (OTAModule *)0x0) {
    OTAModule::final(*(OTAModule **)(this + 0x10));
  }
  return 0;
}
