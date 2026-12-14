// 功能：把已构造的新节点挂接到 int→std::pair<int const, std::pair<std::string, std::string > > 的指定插入位置，并更新根/旋转与节点计数。
// 名称：_M_insert_<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&,std::_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>::_Alloc_node>
// 地址：0x3ceb0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string
   > > > std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > >, std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > >, std::less<int>, std::allocator<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > >::_M_insert_<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const&, std::_Rb_tree<int, std::pair<int
   const, std::pair<std::__cxx11::string, std::__cxx11::string > >, std::_Select1st<std::pair<int
   const, std::pair<std::__cxx11::string, std::__cxx11::string > > >, std::less<int>,
   std::allocator<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >
   >::_Alloc_node>(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*, std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const&, std::_Rb_tree<int, std::pair<int
   const, std::pair<std::__cxx11::string, std::__cxx11::string > >, std::_Select1st<std::pair<int
   const, std::pair<std::__cxx11::string, std::__cxx11::string > > >, std::less<int>,
   std::allocator<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >
   >::_Alloc_node&) */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::
_M_insert_<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&,std::_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>::_Alloc_node>
          (_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
           *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3,
          _Alloc_node *param_4)

{
  _Rb_tree_node_base *p_Var1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  pair *ppVar5;
  _Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
  a_Stack_20 [4];
  undefined4 local_1c;
  _Rb_tree_node_base *local_18;
  bool local_11;

  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var1 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var1)) {
    piVar2 = (int *)_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                    ::operator()(a_Stack_20,param_3);
    piVar3 = (int *)_S_key(param_2);
    iVar4 = less<int>::operator()((less<int> *)this,piVar2,piVar3);
    if (iVar4 == 0) {
      local_11 = false;
      goto LAB_003ceb5a;
    }
  }
  local_11 = true;
LAB_003ceb5a:
  ppVar5 = forward<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
                     ((type *)param_3);
  local_18 = (_Rb_tree_node_base *)_Alloc_node::operator()(param_4,ppVar5);
  std::_Rb_tree_insert_and_rebalance(local_11,local_18,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
  _Rb_tree_iterator((_Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                     *)&local_1c,local_18);
  return local_1c;
}
