// 功能：构造 String 对象。
// 名称：String
// 地址：0x18168
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::String::String(PList::String const&) */

String * __thiscall PList::String::String(String *this,String *param_1)

{
  undefined4 uVar1;
  undefined1 *local_28;
  undefined1 auStack_20 [20];

  Node::Node((Node *)this,1,0);
  uVar1 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR__String_00028eb4;
  GetValue_abi_cxx11_();
  plist_set_string_val(uVar1,local_28);
  if (local_28 != auStack_20) {
    operator_delete(local_28);
  }
  return this;
}
