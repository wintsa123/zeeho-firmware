// 功能：调用 operator_new 分配对象存储空间。
// 名称：Clone
// 地址：0x16a40
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Boolean::Clone() const */

Boolean * __thiscall PList::Boolean::Clone(Boolean *this)

{
  Boolean *this_00;

  this_00 = operator_new(0xc);
  Boolean(this_00,this);
  return this_00;
}
