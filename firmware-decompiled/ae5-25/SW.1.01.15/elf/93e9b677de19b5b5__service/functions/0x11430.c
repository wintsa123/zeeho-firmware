// 功能：通过过程链接表转发对 android::Parcel::writeString16 的调用。
// 名称：writeString16
// 地址：0x11430
// 组件：service
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeString16(String16 *param_1)

{
  writeString16(param_1);
  return;
}
