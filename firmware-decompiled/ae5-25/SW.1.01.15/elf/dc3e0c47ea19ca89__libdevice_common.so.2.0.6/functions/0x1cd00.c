// 功能：通过过程链接表转发对 android::Parcel::writeInterfaceToken 的调用。
// 名称：writeInterfaceToken
// 地址：0x1cd00
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeInterfaceToken(String16 *param_1)

{
  writeInterfaceToken(param_1);
  return;
}
