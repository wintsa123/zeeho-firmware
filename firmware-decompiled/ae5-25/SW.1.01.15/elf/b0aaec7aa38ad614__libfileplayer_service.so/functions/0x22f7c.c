// 功能：通过过程链接表转发对 android::Parcel::readInt64 的调用。
// 名称：readInt64
// 地址：0x22f7c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readInt64(void)

{
  readInt64();
  return;
}
