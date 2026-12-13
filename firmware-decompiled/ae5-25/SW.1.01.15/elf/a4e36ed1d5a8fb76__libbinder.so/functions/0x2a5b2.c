// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：errorCheck
// 地址：0x2a5b2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::errorCheck() const */

undefined4 __thiscall android::Parcel::errorCheck(Parcel *this)

{
  return *(undefined4 *)this;
}
