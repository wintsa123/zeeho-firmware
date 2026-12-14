// 功能：实现 _M_get_insert_unique_pos：设置、写入或发送数据；调用 _Rb_tree_decrement，操作全局量 LAB_001818b8，根据条件分支处理，包含循环遍历。
// 名称：_M_get_insert_unique_pos
// 地址：0x181890
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<char, std::pair<char const, int>, std::_Select1st<std::pair<char const, int> >,
   std::less<char>, std::allocator<std::pair<char const, int> > >::_M_get_insert_unique_pos(char
   const&) */

char * std::
       _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
       ::_M_get_insert_unique_pos(char *param_1)

{
  int in_r1;
  _Rb_tree_node_base *in_r2;
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base _Var3;
  _Rb_tree_node_base _Var4;

  if (*(_Rb_tree_node_base **)(in_r1 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var2 = (_Rb_tree_node_base *)(in_r1 + 4);
  }
  else {
    _Var4 = *in_r2;
    p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
    while( true ) {
      _Var3 = p_Var2[0x10];
      if ((byte)_Var4 < (byte)_Var3) {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      else {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      if (p_Var1 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = p_Var1;
    }
    p_Var1 = p_Var2;
    if ((byte)_Var4 >= (byte)_Var3) goto LAB_001818b8;
  }
  if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var2) {
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    *(_Rb_tree_node_base **)(param_1 + 4) = p_Var2;
    return param_1;
  }
  p_Var1 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var2);
  _Var4 = *in_r2;
  _Var3 = p_Var1[0x10];
LAB_001818b8:
  if ((byte)_Var3 < (byte)_Var4) {
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    *(_Rb_tree_node_base **)(param_1 + 4) = p_Var2;
  }
  else {
    *(_Rb_tree_node_base **)param_1 = p_Var1;
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
  }
  return param_1;
}
