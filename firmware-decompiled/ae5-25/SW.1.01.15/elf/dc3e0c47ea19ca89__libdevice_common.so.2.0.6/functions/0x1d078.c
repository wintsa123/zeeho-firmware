// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp<device::DeviceManagerNotifierWapper>
// 地址：0x1d078
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<device::DeviceManagerNotifierItf>::wp<device::DeviceManagerNotifierWapper>
          (wp<device::DeviceManagerNotifierItf> *this,sp *param_1)

{
  wp<device::DeviceManagerNotifierWapper>(this,param_1);
  return;
}
