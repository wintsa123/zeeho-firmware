// 功能：构造 Blob 对象。
// 名称：Blob
// 地址：0x2aa34
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::Blob::Blob() */

void __thiscall android::Parcel::Blob::Blob(Blob *this)

{
  *this = (Blob)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
