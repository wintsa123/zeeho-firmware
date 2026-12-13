// 功能：析构 DashClustorPlugin 对象。
// 名称：~DashClustorPlugin
// 地址：0x289e0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorPlugin::~DashClustorPlugin() */

DashClustorPlugin * __thiscall DashClustorPlugin::~DashClustorPlugin(DashClustorPlugin *this)

{
  ~DashClustorPlugin(this);
  operator_delete(this,0x18);
  return this;
}
