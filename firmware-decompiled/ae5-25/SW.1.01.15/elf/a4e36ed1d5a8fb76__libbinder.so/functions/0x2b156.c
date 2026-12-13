// 功能：Parcel：写入 Unpadded。
// 名称：writeUnpadded
// 地址：0x2b156
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeUnpadded(void const*, unsigned int) */

int __thiscall android::Parcel::writeUnpadded(Parcel *this,void *param_1,uint param_2)

{
  int iVar1;

  if (CARRY4(*(uint *)(this + 0x10),param_2)) {
    iVar1 = -0x16;
  }
  else if ((*(uint *)(this + 0x10) + param_2 <= *(uint *)(this + 0xc)) ||
          (iVar1 = growData(this,param_2), iVar1 == 0)) {
    memcpy((void *)(*(int *)(this + 4) + *(int *)(this + 0x10)),param_1,param_2);
    iVar1 = finishWrite(this,param_2);
    return iVar1;
  }
  return iVar1;
}
