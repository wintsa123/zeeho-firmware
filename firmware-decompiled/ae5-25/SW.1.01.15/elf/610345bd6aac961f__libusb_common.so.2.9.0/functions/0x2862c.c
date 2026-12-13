// 功能：通过过程链接表转发对 libbinder.so::android::Parcel::writeString8 的调用。
// 名称：writeString8
// 地址：0x2862c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeString8(String8 *param_1)

{
  writeString8(param_1);
  return;
}
