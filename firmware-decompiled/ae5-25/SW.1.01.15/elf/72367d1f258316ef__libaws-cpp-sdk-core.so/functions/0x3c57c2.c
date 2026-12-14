// 功能：返回 CoreErrors 错误映射红黑树节点中 pair<const string,AWSError<CoreErrors>> 键值对的地址。
// 名称：_S_key
// 地址：0x3c57c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >, std::_Select1st<std::pair<std::__cxx11::string
   const, Aws::Client::AWSError<Aws::Client::CoreErrors> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >
   >::_S_key(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > > const*) */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
  a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                                *)param_1);
  uVar2 = _Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
          ::operator()(a_Stack_c,ppVar1);
  return uVar2;
}
