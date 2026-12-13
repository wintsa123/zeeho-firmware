// 功能：调用 operator_new 分配对象存储空间。
// 名称：Clone
// 地址：0x18334
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Uid::Clone() const */

Uid * __thiscall PList::Uid::Clone(Uid *this)

{
  Uid *this_00;

  this_00 = operator_new(0xc);
  Uid(this_00,this);
  return this_00;
}
