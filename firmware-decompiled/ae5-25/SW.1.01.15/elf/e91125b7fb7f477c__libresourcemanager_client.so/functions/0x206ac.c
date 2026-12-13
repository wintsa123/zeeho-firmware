// 功能：通过过程链接表转发对 android::Parcel::read 的调用。
// 名称：read
// 地址：0x206ac
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::read(void *param_1,uint param_2)

{
  read(param_1,param_2);
  return;
}
