// 功能：构造 Parcel 对象。
// 名称：Parcel
// 地址：0x2a9e0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::Parcel() */

Parcel * __thiscall android::Parcel::Parcel(Parcel *this)

{
  initState(this);
  return this;
}
