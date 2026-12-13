// 功能：功能未能确认。
// 名称：pushAllowFds
// 地址：0x2a596
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::pushAllowFds(bool) */

Parcel __thiscall android::Parcel::pushAllowFds(Parcel *this,bool param_1)

{
  Parcel PVar1;

  PVar1 = this[0x26];
  if (!param_1) {
    this[0x26] = (Parcel)0x0;
  }
  return PVar1;
}
