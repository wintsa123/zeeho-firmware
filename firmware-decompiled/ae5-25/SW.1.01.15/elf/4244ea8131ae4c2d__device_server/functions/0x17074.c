// 功能：通过过程链接表转发对 android::Parcel::setData 的调用。
// 名称：setData
// 地址：0x17074
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::setData(uchar *param_1,uint param_2)

{
  setData(param_1,param_2);
  return;
}
