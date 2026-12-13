// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：clear
// 地址：0x2aa46
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::Blob::clear() */

void __thiscall android::Parcel::Blob::clear(Blob *this)

{
  *this = (Blob)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
