// 功能：析构 Dictionary 对象。
// 名称：~Dictionary
// 地址：0x16e98
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::~Dictionary() */

Dictionary * __thiscall PList::Dictionary::~Dictionary(Dictionary *this)

{
  int *piVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;

  p_Var2 = *(_Rb_tree_node_base **)(this + 0x18);
  p_Var3 = (_Rb_tree_node_base *)(this + 0x10);
  *(undefined ***)this = &PTR__Dictionary_00028e30;
  for (; p_Var2 != p_Var3; p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    piVar1 = *(int **)(p_Var2 + 0x28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
              *)(this + 0xc),*(_Rb_tree_node **)(this + 0x14));
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(_Rb_tree_node_base **)(this + 0x18) = p_Var3;
  *(_Rb_tree_node_base **)(this + 0x1c) = p_Var3;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
              *)(this + 0xc),(_Rb_tree_node *)0x0);
  Structure::~Structure((Structure *)this);
  return this;
}
