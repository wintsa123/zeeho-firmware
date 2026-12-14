// 功能：为 string→Profile 红黑树分配节点，并以 piecewise_construct 用 tuple<const string&> 复制键、空 tuple 默认构造 Profile 值。
// 名称：_M_create_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
// 地址：0x3c6774
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Config::Profile> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::_M_create_node<std::piecewise_construct_t const&,
   std::tuple<std::__cxx11::string const&>, std::tuple<> >(std::piecewise_construct_t const&,
   std::tuple<std::__cxx11::string const&>&&, std::tuple<>&&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::
_M_create_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  _Rb_tree_node *p_Var1;
  piecewise_construct_t *ppVar2;
  tuple *ptVar3;
  tuple *ptVar4;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::piecewise_construct_t_const&>((type *)param_1);
  ptVar3 = forward<std::tuple<std::__cxx11::string_const&>>((type *)param_2);
  ptVar4 = forward<std::tuple<>>((type *)param_3);
  _M_construct_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
            (this,p_Var1,ppVar2,ptVar3,ptVar4);
  return p_Var1;
}
