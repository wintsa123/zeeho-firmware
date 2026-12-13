// 功能：通过过程链接表转发对 PList::Dictionary::Set 的调用。
// 名称：Set
// 地址：0x156b4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void __thiscall PList::Dictionary::Set(Dictionary *this,string *param_1,Node *param_2)

{
  Set(this,param_1,param_2);
  return;
}
