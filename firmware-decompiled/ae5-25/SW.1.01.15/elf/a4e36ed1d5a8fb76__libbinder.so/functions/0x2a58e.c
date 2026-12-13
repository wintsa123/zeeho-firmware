// 功能：Parcel：设置 DataPosition。
// 名称：setDataPosition
// 地址：0x2a58e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::setDataPosition(unsigned int) const */

void __thiscall android::Parcel::setDataPosition(Parcel *this,uint param_1)

{
  *(uint *)(this + 0x10) = param_1;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}
