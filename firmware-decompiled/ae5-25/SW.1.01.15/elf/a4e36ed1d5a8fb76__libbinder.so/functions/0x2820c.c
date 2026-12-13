// 功能：通过过程链接表转发对 android::Parcel::freeDataNoInit 的调用。
// 名称：freeDataNoInit
// 地址：0x2820c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::Parcel::freeDataNoInit(void)

{
  freeDataNoInit();
  return;
}
