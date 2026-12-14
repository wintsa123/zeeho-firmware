// 功能：递归销毁 string→Aws::Client::AWSError<CoreErrors> 红黑树的所有节点：递归左右子树后调用 _M_drop_node 释放节点与字符串/错误值。
// 名称：_M_erase
// 地址：0x3c562a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >, std::_Select1st<std::pair<std::__cxx11::string
   const, Aws::Client::AWSError<Aws::Client::CoreErrors> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *local_18;

  local_18 = (_Rb_tree_node_base *)param_1;
  while (local_18 != (_Rb_tree_node_base *)0x0) {
    p_Var1 = (_Rb_tree_node *)_S_right(local_18);
    _M_erase(this,p_Var1);
    p_Var2 = (_Rb_tree_node_base *)_S_left(local_18);
    _M_drop_node(this,(_Rb_tree_node *)local_18);
    local_18 = p_Var2;
  }
  return;
}
