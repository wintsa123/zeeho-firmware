// 功能：析构 GeneratorContextImpl 对象。
// 名称：~GeneratorContextImpl
// 地址：0x37118
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::~GeneratorContextImpl()
    */

GeneratorContextImpl * __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::~GeneratorContextImpl
          (GeneratorContextImpl *this)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  undefined4 *puVar3;

  p_Var1 = *(_Rb_tree_node_base **)(this + 0x10);
  *(undefined ***)this = &PTR__GeneratorContextImpl_000a063c;
  p_Var2 = (_Rb_tree_node_base *)(this + 8);
  for (; p_Var1 != p_Var2; p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    puVar3 = *(undefined4 **)(p_Var1 + 0x28);
    if (puVar3 != (undefined4 *)0x0) {
      if ((undefined4 *)*puVar3 != puVar3 + 2) {
        operator_delete((undefined4 *)*puVar3);
      }
      operator_delete(puVar3,0x18);
    }
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(_Rb_tree_node_base **)(this + 0x10) = p_Var2;
  *(_Rb_tree_node_base **)(this + 0x14) = p_Var2;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
              *)(this + 4),(_Rb_tree_node *)0x0);
  GeneratorContext::~GeneratorContext((GeneratorContext *)this);
  return this;
}
