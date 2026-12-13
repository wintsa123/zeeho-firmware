// 功能：通过过程链接表转发对 android::Parcel::writeStrongBinder 的调用。
// 名称：writeStrongBinder
// 地址：0x20eb4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeStrongBinder(sp *param_1)

{
  writeStrongBinder(param_1);
  return;
}
