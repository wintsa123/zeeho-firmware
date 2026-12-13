// 功能：构造 EapDevice 对象。
// 名称：EapDevice
// 地址：0x28248
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EapDevice::EapDevice(easyconnect_service::ECIntegration*) */

void __thiscall EapDevice::EapDevice(EapDevice *this,ECIntegration *param_1)

{
  *(undefined ***)this = &PTR__EapDevice_00048980;
  *(ECIntegration **)(this + 4) = param_1;
  return;
}
