// 功能：析构 EasyConnectPlugin 对象。
// 名称：~EasyConnectPlugin
// 地址：0x267dc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectPlugin::~EasyConnectPlugin() */

EasyConnectPlugin * __thiscall EasyConnectPlugin::~EasyConnectPlugin(EasyConnectPlugin *this)

{
  ~EasyConnectPlugin(this);
  operator_delete(this);
  return this;
}
