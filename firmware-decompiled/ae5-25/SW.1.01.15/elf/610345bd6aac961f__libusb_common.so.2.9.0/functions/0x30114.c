// 功能：实现 promote：处理相关业务逻辑；调用 android::RefBase::weakref_type::attemptIncStrong，根据条件分支处理，返回处理结果。
// 名称：promote
// 地址：0x30114
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::wp<usb::UsbDeviceNotifierItf>::promote() const */

void android::wp<usb::UsbDeviceNotifierItf>::promote(void)

{
  int *in_r0;
  int iVar1;
  int *in_r1;

  *in_r0 = 0;
  if ((*in_r1 != 0) &&
     (iVar1 = android::RefBase::weakref_type::attemptIncStrong((void *)in_r1[1]), iVar1 != 0)) {
    *in_r0 = *in_r1;
  }
  return;
}
