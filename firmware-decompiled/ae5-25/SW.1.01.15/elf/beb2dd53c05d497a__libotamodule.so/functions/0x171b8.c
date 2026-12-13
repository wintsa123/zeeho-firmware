// 功能：OTAModulePlugin：读取 ModuleObj。
// 名称：getModuleObj
// 地址：0x171b8
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModulePlugin::getModuleObj() */

undefined4 __thiscall OTAModulePlugin::getModuleObj(OTAModulePlugin *this)

{
  return *(undefined4 *)(this + 0x10);
}
