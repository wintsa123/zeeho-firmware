// 功能：Parcel：写入 Float。
// 名称：writeFloat
// 地址：0x2b256
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeFloat(float) */

void __thiscall android::Parcel::writeFloat(Parcel *this,float param_1)

{
  int iVar1;

  if ((*(uint *)(this + 0xc) < *(int *)(this + 0x10) + 4U) && (iVar1 = growData(this,4), iVar1 != 0)
     ) {
    return;
  }
  *(float *)(*(int *)(this + 4) + *(int *)(this + 0x10)) = param_1;
  finishWrite(this,4);
  return;
}
