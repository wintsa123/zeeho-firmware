// 功能：通过过程链接表转发对 android::Parcel::freeData 的调用。
// 名称：freeData
// 地址：0x299c4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::freeData(void)

{
  freeData();
  return;
}
