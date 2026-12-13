// 功能：功能未能确认；可见对 continueWrite 的调用。
// 名称：growData
// 地址：0x2b13a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::growData(unsigned int) */

undefined4 __thiscall android::Parcel::growData(Parcel *this,uint param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = (*(uint *)(this + 8) + param_1) * 3;
  if (*(uint *)(this + 8) < uVar1 >> 1) {
    uVar2 = continueWrite(this,uVar1 >> 1);
    return uVar2;
  }
  return 0xfffffff4;
}
