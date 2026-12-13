// 功能：功能未能确认。
// 名称：ipcDataSize
// 地址：0x2a840
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::ipcDataSize() const */

uint __thiscall android::Parcel::ipcDataSize(Parcel *this)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 8);
  if (*(uint *)(this + 8) < *(uint *)(this + 0x10)) {
    uVar1 = *(uint *)(this + 0x10);
  }
  return uVar1;
}
