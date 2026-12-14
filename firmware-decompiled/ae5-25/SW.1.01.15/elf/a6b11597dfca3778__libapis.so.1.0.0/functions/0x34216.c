// 功能：std::_Rb_tree<char,int>::_M_get_insert_unique_pos：按 char 键沿树比较查找唯一插入位置，返回（0,父节点）或（已存在节点,0）。
// 名称：_M_get_insert_unique_pos
// 地址：0x34216
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<char, std::pair<char const, int>, std::_Select1st<std::pair<char const, int> >,
   std::less<char>, std::allocator<std::pair<char const, int> > >::_M_get_insert_unique_pos(char
   const&) */

char * std::
       _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
       ::_M_get_insert_unique_pos(char *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int in_r1;
  _Rb_tree_node_base *in_r2;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  bool bVar4;

  bVar4 = true;
  p_Var1 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var3 = (_Rb_tree_node_base *)(in_r1 + 4);
  while (p_Var2 = p_Var1, p_Var2 != (_Rb_tree_node_base *)0x0) {
    bVar4 = (byte)*in_r2 < (byte)p_Var2[0x10];
    if (bVar4) {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
    }
    else {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    p_Var3 = p_Var2;
  }
  if (bVar4) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var3) goto LAB_00034242;
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
  }
  else {
    p_Var1 = p_Var3;
  }
  if ((byte)*in_r2 <= (byte)p_Var1[0x10]) {
    *(_Rb_tree_node_base **)param_1 = p_Var1;
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    return param_1;
  }
LAB_00034242:
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  *(_Rb_tree_node_base **)(param_1 + 4) = p_Var3;
  return param_1;
}
