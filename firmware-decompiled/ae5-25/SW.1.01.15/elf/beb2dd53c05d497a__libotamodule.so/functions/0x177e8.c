// 功能：析构 OTAModulePlugin 对象。
// 名称：~OTAModulePlugin
// 地址：0x177e8
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModulePlugin::~OTAModulePlugin() */

OTAModulePlugin * __thiscall OTAModulePlugin::~OTAModulePlugin(OTAModulePlugin *this)

{
  ~OTAModulePlugin(this);
  operator_delete(this);
  return this;
}
