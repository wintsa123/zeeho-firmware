// 功能：构造 Data 对象。
// 名称：Data
// 地址：0x16b04
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Data::Data(std::vector<char, std::allocator<char> > const&) */

Data * __thiscall PList::Data::Data(Data *this,vector *param_1)

{
  int iVar1;
  int iVar2;

  Node::Node((Node *)this,7,0);
  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(param_1 + 4);
  *(undefined ***)this = &PTR__Data_00028df0;
  plist_set_data_val(*(undefined4 *)(this + 4),iVar1,iVar2 - iVar1,0);
  return this;
}
