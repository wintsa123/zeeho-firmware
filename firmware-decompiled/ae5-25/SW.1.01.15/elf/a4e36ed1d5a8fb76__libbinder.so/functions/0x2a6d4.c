// 功能：Parcel：读取 Float。
// 名称：readFloat
// 地址：0x2a6d4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readFloat() const */

void __thiscall android::Parcel::readFloat(Parcel *this)

{
  if (*(int *)(this + 0x10) + 4U <= *(uint *)(this + 8)) {
    *(uint *)(this + 0x10) = *(int *)(this + 0x10) + 4U;
  }
  return;
}
