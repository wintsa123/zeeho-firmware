// 功能：通过过程链接表转发对 android::Parcel::readStrongBinder 的调用。
// 名称：readStrongBinder
// 地址：0x36a78
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readStrongBinder(void)

{
  readStrongBinder();
  return;
}
