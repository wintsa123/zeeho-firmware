// 功能：在已分配的红黑树节点上以长度 37 的字符串字面量（char const[&][37]）构造 std::string→std::pair<std::string const, Aws::Client::AWSError<Aws::Client::CoreErrors> > 值对，失败时由调用方回收节点。
// 名称：_M_construct_node<char_const(&)[37],Aws::Client::AWSError<Aws::Client::CoreErrors>>
// 地址：0x3cc5b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >, std::_Select1st<std::pair<std::__cxx11::string
   const, Aws::Client::AWSError<Aws::Client::CoreErrors> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > > >::_M_construct_node<char const (&) [37],
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >*, char const (&) [37],
   Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
::_M_construct_node<char_const(&)[37],Aws::Client::AWSError<Aws::Client::CoreErrors>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
           *this,_Rb_tree_node *param_1,char *param_2,AWSError *param_3)

{
  char cVar1;
  allocator *paVar2;
  pair *ppVar3;
  AWSError *pAVar4;

  operator_new(0xd4,param_1);
  paVar2 = (allocator *)_M_get_Node_allocator(this);
  ppVar3 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                                *)param_1);
  cVar1 = ::const((_func_forward_type_ptr_conflict15 **)param_2);
  pAVar4 = forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>((type *)param_3);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>,char_const(&)[37],Aws::Client::AWSError<Aws::Client::CoreErrors>>
            (paVar2,ppVar3,(char *)(int)cVar1,pAVar4);
  return;
}
