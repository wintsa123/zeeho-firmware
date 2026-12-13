// 功能：通过过程链接表转发对 android::Parcel::writeFloat 的调用。
// 名称：writeFloat
// 地址：0x1c864
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeFloat(float param_1)

{
  writeFloat(param_1);
  return;
}
