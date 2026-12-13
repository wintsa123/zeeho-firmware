// 功能：析构 Parcel 对象。
// 名称：~Parcel
// 地址：0x2ae7e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::~Parcel() */

Parcel * __thiscall android::Parcel::~Parcel(Parcel *this)

{
  freeDataNoInit();
  return this;
}
