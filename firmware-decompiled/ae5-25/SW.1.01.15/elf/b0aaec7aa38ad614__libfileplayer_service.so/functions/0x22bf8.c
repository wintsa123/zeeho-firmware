// 功能：通过过程链接表转发对 android::Parcel::writeInt64 的调用。
// 名称：writeInt64
// 地址：0x22bf8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeInt64(longlong param_1)

{
  writeInt64(param_1);
  return;
}
