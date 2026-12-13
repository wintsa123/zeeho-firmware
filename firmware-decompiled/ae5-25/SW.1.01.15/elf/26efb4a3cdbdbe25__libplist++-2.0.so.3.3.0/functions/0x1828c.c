// 功能：构造 Uid 对象。
// 名称：Uid
// 地址：0x1828c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Uid::Uid(unsigned long long) */

Uid * __thiscall PList::Uid::Uid(Uid *this,ulonglong param_1)

{
  undefined4 uVar1;

  uVar1 = (undefined4)(param_1 >> 0x20);
  Node::Node((Node *)this,9,0,uVar1,uVar1);
  *(undefined ***)this = &PTR__Uid_00028ed4;
  plist_set_uid_val(*(undefined4 *)(this + 4),&PTR__Uid_00028ed4,(int)param_1,uVar1);
  return this;
}
