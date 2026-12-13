// 功能：通过过程链接表转发对 sp_device::SPDeviceManagerCallbackWapper::setCB 的调用。
// 名称：setCB
// 地址：0x14248
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
sp_device::SPDeviceManagerCallbackWapper::setCB
          (SPDeviceManagerCallbackWapper *this,SPDeviceManagerCallback *param_1)

{
  setCB(this,param_1);
  return;
}
