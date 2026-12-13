// 功能：通过过程链接表转发对 android::Parcel::writeStrongBinder 的调用。
// 名称：writeStrongBinder
// 地址：0x15f14
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeStrongBinder(sp *param_1)

{
  writeStrongBinder(param_1);
  return;
}
