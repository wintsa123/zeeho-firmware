// 功能：将调用转交给 SP_NVM_Initialize，不传入参数。
// 名称：nvm_Initialize
// 地址：0x20c68
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::nvm_Initialize() */

void spplfctrl::PlatformControl::nvm_Initialize(void)

{
  SP_NVM_Initialize();
  return;
}
