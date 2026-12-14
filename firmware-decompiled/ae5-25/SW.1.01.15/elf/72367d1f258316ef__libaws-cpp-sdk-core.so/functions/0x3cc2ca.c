// 功能：析构 std::string→std::pair<std::string const, Aws::Client::AWSError<Aws::Client::CoreErrors> > 节点中保存的值（pair 或 string），但不释放节点内存。
// 名称：_M_destroy_node
// 地址：0x3cc2ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >, std::_Select1st<std::pair<std::__cxx11::string
   const, Aws::Client::AWSError<Aws::Client::CoreErrors> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >
   >::_M_destroy_node(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
::_M_destroy_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
                  *this,_Rb_tree_node *param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                                *)param_1);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
  ::destroy<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
            (paVar1,ppVar2);
  return;
}
