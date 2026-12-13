// 功能：InfoModulePlugin：读取 ModuleObj。
// 名称：getModuleObj
// 地址：0x4209704c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModulePlugin::getModuleObj() */

undefined4 __thiscall InfoModulePlugin::getModuleObj(InfoModulePlugin *this)

{
  return *(undefined4 *)(this + 0x10);
}
