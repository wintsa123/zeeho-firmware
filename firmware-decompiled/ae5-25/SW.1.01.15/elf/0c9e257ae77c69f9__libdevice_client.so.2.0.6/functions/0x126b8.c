// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x126b8
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<device::DeviceManagerNotifierProxy>::operator=
          (sp<device::DeviceManagerNotifierProxy> *this,DeviceManagerNotifierProxy *param_1)

{
  operator=(this,param_1);
  return;
}
