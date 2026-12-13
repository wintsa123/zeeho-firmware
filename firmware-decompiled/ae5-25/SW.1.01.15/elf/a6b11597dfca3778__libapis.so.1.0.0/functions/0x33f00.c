// 功能：map：按下标访问元素。
// 名称：operator[]
// 地址：0x33f00
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::map<int, char, std::less<int>, std::allocator<std::pair<int const, char> > >::operator[](int
   const&) */

_Rb_tree_node_base *
std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]
          (int *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *in_r1;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *p_Stack_1c;

  p_Var3 = (_Rb_tree_node_base *)param_1[2];
  p_Var2 = (_Rb_tree_node_base *)(param_1 + 1);
  while (p_Var3 != (_Rb_tree_node_base *)0x0) {
    if (*(int *)(p_Var3 + 0x10) < *(int *)in_r1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 8);
      p_Var2 = p_Var3;
    }
  }
  if (((_Rb_tree_node_base *)(param_1 + 1) == p_Var2) || (*(int *)in_r1 < *(int *)(p_Var2 + 0x10)))
  {
    local_20 = (_Rb_tree_node_base *)param_1;
    p_Stack_1c = in_r1;
    p_Var1 = operator_new(0x18);
    *(int *)(p_Var1 + 0x10) = *(int *)in_r1;
    p_Var1[0x14] = (_Rb_tree_node)0x0;
    _Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>
    ::_M_get_insert_hint_unique_pos(&local_20,param_1,p_Var2,p_Var1 + 0x10);
    p_Var2 = local_20;
    if (p_Stack_1c == (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var1);
    }
    else {
      p_Var2 = (_Rb_tree_node_base *)
               _Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>
               ::_M_insert_node((_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>
                                 *)param_1,local_20,p_Stack_1c,p_Var1);
    }
  }
  return p_Var2 + 0x14;
}
