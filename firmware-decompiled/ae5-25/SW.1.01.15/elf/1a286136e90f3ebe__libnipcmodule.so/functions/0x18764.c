// 功能：IpcModulePlugin：读取 ModuleObj。
// 名称：getModuleObj
// 地址：0x18764
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModulePlugin::getModuleObj() */

undefined4 __thiscall IpcModulePlugin::getModuleObj(IpcModulePlugin *this)

{
  return *(undefined4 *)(this + 0x10);
}
