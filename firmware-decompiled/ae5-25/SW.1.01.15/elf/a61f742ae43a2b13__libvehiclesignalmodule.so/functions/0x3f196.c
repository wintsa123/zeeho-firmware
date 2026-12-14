// 功能：在 int→shared_ptr<PartState> 分片映射红黑树中查找唯一插入位置，返回已有节点或插入父节点。
// 名称：_M_get_insert_unique_pos
// 地址：0x3f196
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >,
   std::_Select1st<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >,
   std::less<int>, std::allocator<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >
   >::_M_get_insert_unique_pos(int const&) */

int * std::
      _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
      ::_M_get_insert_unique_pos(int *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  int *in_r2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;

  bVar1 = true;
  p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var4 = (_Rb_tree_node_base *)(in_r1 + 4);
  while (p_Var3 = p_Var2, p_Var3 != (_Rb_tree_node_base *)0x0) {
    bVar1 = *in_r2 < *(int *)(p_Var3 + 0x10);
    if (bVar1) {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var4 = p_Var3;
  }
  if (bVar1) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var4) goto LAB_0003f1c2;
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
  }
  else {
    p_Var2 = p_Var4;
  }
  if (*in_r2 <= *(int *)(p_Var2 + 0x10)) {
    *param_1 = (int)p_Var2;
    param_1[1] = 0;
    return param_1;
  }
LAB_0003f1c2:
  *param_1 = 0;
  param_1[1] = (int)p_Var4;
  return param_1;
}
