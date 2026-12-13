// 功能：构造 Uid 对象。
// 名称：Uid
// 地址：0x182f0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Uid::Uid(PList::Uid const&) */

Uid * __thiscall PList::Uid::Uid(Uid *this,Uid *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  Node::Node((Node *)this,9,0);
  uVar2 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR__Uid_00028ed4;
  uVar3 = GetValue(param_1);
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  plist_set_uid_val(uVar2,uVar1,(int)uVar3,uVar1);
  return this;
}
