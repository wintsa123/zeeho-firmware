// 功能：通过过程链接表转发对 android::Parcel::readObject 的调用。
// 名称：readObject
// 地址：0x280e8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::readObject(Parcel *this,bool param_1)

{
  readObject(this,param_1);
  return;
}
