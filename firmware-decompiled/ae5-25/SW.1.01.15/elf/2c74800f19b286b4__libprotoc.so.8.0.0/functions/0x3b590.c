// 功能：功能未能确认；可见对 _M_erase 的调用。
// 名称：_M_erase
// 地址：0x3b590
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,
   std::_Select1st<std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorInfo> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorInfo> >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorInfo> >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  do {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    if (*(_Rb_tree_node **)(param_1 + 0x5c) != param_1 + 100) {
      operator_delete(*(_Rb_tree_node **)(param_1 + 0x5c));
    }
    if (*(_Rb_tree_node **)(param_1 + 0x40) != param_1 + 0x48) {
      operator_delete(*(_Rb_tree_node **)(param_1 + 0x40));
    }
    if (*(_Rb_tree_node **)(param_1 + 0x28) != param_1 + 0x30) {
      operator_delete(*(_Rb_tree_node **)(param_1 + 0x28));
    }
    if (*(_Rb_tree_node **)(param_1 + 0x10) != param_1 + 0x18) {
      operator_delete(*(_Rb_tree_node **)(param_1 + 0x10));
    }
    operator_delete(param_1);
    param_1 = p_Var1;
  } while (p_Var1 != (_Rb_tree_node *)0x0);
  return;
}
