// 功能：String：执行赋值操作。
// 名称：operator=
// 地址：0x1809c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::String::TEMPNAMEPLACEHOLDERVALUE(PList::String&) */

String * __thiscall PList::String::operator=(String *this,String *param_1)

{
  undefined4 uVar1;

  plist_free(*(undefined4 *)(this + 4));
  Node::GetPlist((Node *)param_1);
  uVar1 = plist_copy();
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
