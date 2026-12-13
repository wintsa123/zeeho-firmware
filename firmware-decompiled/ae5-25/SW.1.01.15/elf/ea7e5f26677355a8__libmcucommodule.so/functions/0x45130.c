// 功能：功能未能确认；可见对 MCUCOMModule::final 的调用。
// 名称：final
// 地址：0x45130
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMPlugin::final() */

undefined4 __thiscall MCUCOMPlugin::final(MCUCOMPlugin *this)

{
  if (*(MCUCOMModule **)(this + 0x10) != (MCUCOMModule *)0x0) {
    MCUCOMModule::final(*(MCUCOMModule **)(this + 0x10));
  }
  return 0;
}
