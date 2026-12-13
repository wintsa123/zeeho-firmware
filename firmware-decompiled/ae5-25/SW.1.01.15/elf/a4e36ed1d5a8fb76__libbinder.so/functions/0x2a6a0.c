// 功能：Parcel：读取 Pointer。
// 名称：readPointer
// 地址：0x2a6a0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readPointer() const */

undefined4 __thiscall android::Parcel::readPointer(Parcel *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0x10);
  uVar2 = iVar3 + 4;
  if (*(uint *)(this + 8) < uVar2) {
    uVar1 = 0;
  }
  else {
    *(uint *)(this + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(*(int *)(this + 4) + iVar3);
  }
  return uVar1;
}
