// 功能：Parcel：读取 Int64。
// 名称：readInt64
// 地址：0x2a664
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readInt64() const */

undefined8 __thiscall android::Parcel::readInt64(Parcel *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;

  iVar2 = *(int *)(this + 0x10);
  uVar4 = iVar2 + 8;
  if (*(uint *)(this + 8) < uVar4) {
    uVar1 = 0;
    uVar3 = 0;
  }
  else {
    *(uint *)(this + 0x10) = uVar4;
    puVar5 = (undefined4 *)(*(int *)(this + 4) + iVar2);
    uVar1 = *puVar5;
    uVar3 = puVar5[1];
  }
  return CONCAT44(uVar3,uVar1);
}
