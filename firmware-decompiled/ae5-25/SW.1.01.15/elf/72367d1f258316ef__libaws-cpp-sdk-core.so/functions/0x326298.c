// 功能：执行红黑树节点插入/就地构造（键类型 std::string_const），维护平衡与父子链接
// 名称：_M_insert_lower_node
// 地址：0x326298
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_insert_lower_node(std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_insert_lower_node
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,_Rb_tree_node_base *param_1,_Rb_tree_node *param_2)

{
  char cVar1;
  _Rb_tree_node_base *p_Var2;
  string *psVar3;
  string *psVar4;
  undefined4 local_18;
  undefined1 local_11;

  p_Var2 = (_Rb_tree_node_base *)_M_end(this);
  if (param_1 != p_Var2) {
    psVar3 = (string *)_S_key(param_1);
    psVar4 = (string *)_S_key(param_2);
    cVar1 = less<std::__cxx11::string>::operator()((less<std::__cxx11::string> *)this,psVar3,psVar4)
    ;
    if (cVar1 == '\x01') {
      local_11 = false;
      goto LAB_003262e0;
    }
  }
  local_11 = true;
LAB_003262e0:
  std::_Rb_tree_insert_and_rebalance
            ((bool)local_11,(_Rb_tree_node_base *)param_2,param_1,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             &local_18,(_Rb_tree_node_base *)param_2);
  return local_18;
}
