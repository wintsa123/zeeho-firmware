// 功能：通过过程链接表转发对 android::wp::promote 的调用。
// 名称：promote
// 地址：0x1cf3c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void android::wp<device::DeviceManagerNotifierItf>::promote(void)

{
  promote();
  return;
}
