// 功能：通过过程链接表转发对 android::Parcel::readString16Inplace 的调用。
// 名称：readString16Inplace
// 地址：0x28310
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::readString16Inplace(Parcel *this,uint *param_1)

{
  readString16Inplace(this,param_1);
  return;
}
