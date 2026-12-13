// 功能：EasyConnectModuleImpl：读取 ActiveState。
// 名称：getActiveState
// 地址：0x2b040
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::getActiveState() */

undefined4 __thiscall EasyConnectModuleImpl::getActiveState(EasyConnectModuleImpl *this)

{
  return *(undefined4 *)(this + 100);
}
