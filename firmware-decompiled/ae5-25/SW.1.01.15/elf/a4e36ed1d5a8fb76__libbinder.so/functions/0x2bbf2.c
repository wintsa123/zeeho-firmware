// 功能：Parcel：读取 Aligned。
// 名称：readAligned<int>
// 地址：0x2bbf2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* int android::Parcel::readAligned<int>(int*) const */

int __thiscall android::Parcel::readAligned<int>(Parcel *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0x10);
  uVar2 = iVar3 + 4;
  if (*(uint *)(this + 8) < uVar2) {
    iVar1 = -0x3d;
  }
  else {
    *(uint *)(this + 0x10) = uVar2;
    iVar1 = 0;
    *param_1 = *(int *)(*(int *)(this + 4) + iVar3);
  }
  return iVar1;
}
