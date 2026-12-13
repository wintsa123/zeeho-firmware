// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：size
// 地址：0x1fc78
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerNotifierProxy::size() */

undefined4 __thiscall device::DeviceManagerNotifierProxy::size(DeviceManagerNotifierProxy *this)

{
  __android_log_print(4,&DAT_00021212,"notifier size[%zd]",*(undefined4 *)(this + 0x24));
  return *(undefined4 *)(this + 0x24);
}
