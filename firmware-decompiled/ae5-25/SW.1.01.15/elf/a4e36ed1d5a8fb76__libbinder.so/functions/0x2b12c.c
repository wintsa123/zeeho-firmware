// 功能：Parcel：设置 DataCapacity。
// 名称：setDataCapacity
// 地址：0x2b12c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::setDataCapacity(unsigned int) */

undefined4 __thiscall android::Parcel::setDataCapacity(Parcel *this,uint param_1)

{
  undefined4 uVar1;

  if (*(uint *)(this + 0xc) < param_1) {
    uVar1 = continueWrite(this,param_1);
    return uVar1;
  }
  return 0;
}
