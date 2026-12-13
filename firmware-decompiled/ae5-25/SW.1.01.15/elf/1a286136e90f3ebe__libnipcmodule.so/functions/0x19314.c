// 功能：析构 IpcModulePlugin 对象。
// 名称：~IpcModulePlugin
// 地址：0x19314
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModulePlugin::~IpcModulePlugin() */

IpcModulePlugin * __thiscall IpcModulePlugin::~IpcModulePlugin(IpcModulePlugin *this)

{
  ~IpcModulePlugin(this);
  operator_delete(this,0x18);
  return this;
}
