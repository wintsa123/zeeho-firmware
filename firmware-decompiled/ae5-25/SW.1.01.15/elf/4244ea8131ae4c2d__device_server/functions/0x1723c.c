// 功能：通过过程链接表转发对 android::Parcel::readInt32 的调用。
// 名称：readInt32
// 地址：0x1723c
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readInt32(int *param_1)

{
  readInt32(param_1);
  return;
}
