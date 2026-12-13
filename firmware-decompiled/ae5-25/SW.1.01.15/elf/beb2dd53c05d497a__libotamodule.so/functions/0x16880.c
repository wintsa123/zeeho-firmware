// 功能：通过过程链接表转发对 OTAModule::noRegisterDevice 的调用。
// 名称：noRegisterDevice
// 地址：0x16880
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void OTAModule::noRegisterDevice(void)

{
  noRegisterDevice();
  return;
}
