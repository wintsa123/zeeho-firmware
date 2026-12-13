// 功能：通过过程链接表转发对 android::Parcel::checkInterface 的调用。
// 名称：checkInterface
// 地址：0x212fc
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::checkInterface(IBinder *param_1)

{
  checkInterface(param_1);
  return;
}
