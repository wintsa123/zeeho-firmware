// 功能：将 (Parcel)param_1 写入 this[0x26]。
// 名称：restoreAllowFds
// 地址：0x2a5a4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::restoreAllowFds(bool) */

void __thiscall android::Parcel::restoreAllowFds(Parcel *this,bool param_1)

{
  this[0x26] = (Parcel)param_1;
  return;
}
