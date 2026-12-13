// 功能：Parcel：读取 Int64。
// 名称：readInt64
// 地址：0x2a63e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readInt64(long long*) const */

undefined4 __thiscall android::Parcel::readInt64(Parcel *this,longlong *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(this + 0x10);
  uVar2 = iVar5 + 8;
  if (*(uint *)(this + 8) < uVar2) {
    uVar1 = 0xffffffc3;
  }
  else {
    *(uint *)(this + 0x10) = uVar2;
    uVar1 = 0;
    puVar3 = (undefined4 *)(*(int *)(this + 4) + iVar5);
    uVar4 = puVar3[1];
    *(undefined4 *)param_1 = *puVar3;
    *(undefined4 *)((int)param_1 + 4) = uVar4;
  }
  return uVar1;
}
