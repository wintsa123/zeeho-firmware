// 功能：构造 Dictionary 对象。
// 名称：Dictionary
// 地址：0x171ec
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Dictionary(PList::Dictionary const&) */

Dictionary * __thiscall PList::Dictionary::Dictionary(Dictionary *this,Dictionary *param_1)

{
  undefined4 uVar1;
  Dictionary *pDVar2;

  Structure::Structure((Structure *)this,(Node *)0x0);
  pDVar2 = this + 0x10;
  *(undefined ***)this = &PTR__Dictionary_00028e30;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(Dictionary **)(this + 0x18) = pDVar2;
  *(Dictionary **)(this + 0x1c) = pDVar2;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
              *)(this + 0xc),(_Rb_tree_node *)0x0);
  *(Dictionary **)(this + 0x18) = pDVar2;
  *(Dictionary **)(this + 0x1c) = pDVar2;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  Node::GetPlist((Node *)param_1);
  uVar1 = plist_copy();
  *(undefined4 *)(this + 4) = uVar1;
  FUN_00016fd4(this,(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                     *)(this + 0xc));
  return this;
}
