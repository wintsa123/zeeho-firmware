// 功能：在已分配节点内存上构造 pair<std::string_const,long_long> 值对象
// 名称：_M_construct_node<std::__cxx11::string_const&,long_long&>
// 地址：0x322072
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, long long>,
   std::_Select1st<std::pair<std::__cxx11::string const, long long> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, long long>
   > >::_M_construct_node<std::__cxx11::string const&, long
   long&>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long> >*,
   std::__cxx11::string const&, long long&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
::_M_construct_node<std::__cxx11::string_const&,long_long&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
           *this,_Rb_tree_node *param_1,string *param_2,longlong *param_3)

{
  allocator *paVar1;
  pair *ppVar2;
  string *psVar3;
  longlong *plVar4;

  operator_new(0x30,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>::_M_valptr
                             ((_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>> *)
                              param_1);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_2);
  plVar4 = forward<long_long&>((type *)param_3);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,long_long>,std::__cxx11::string_const&,long_long&>
            (paVar1,ppVar2,psVar3,plVar4);
  return;
}
