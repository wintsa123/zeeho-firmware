// 功能：通过过程链接表转发对 android::Parcel::closeFileDescriptors 的调用。
// 名称：closeFileDescriptors
// 地址：0x27dd4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::closeFileDescriptors(Parcel *this)

{
  closeFileDescriptors(this);
  return;
}
