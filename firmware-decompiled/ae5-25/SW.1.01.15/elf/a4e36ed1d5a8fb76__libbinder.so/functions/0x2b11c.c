// 功能：Parcel：设置 DataSize。
// 名称：setDataSize
// 地址：0x2b11c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::setDataSize(unsigned int) */

void __thiscall android::Parcel::setDataSize(Parcel *this,uint param_1)

{
  int iVar1;

  iVar1 = continueWrite(this,param_1);
  if (iVar1 == 0) {
    *(uint *)(this + 8) = param_1;
  }
  return;
}
