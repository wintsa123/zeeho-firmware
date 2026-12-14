// 功能：实现 _M_emplace_unique<std::pair<int,std::set<int,std::less<int>,std::allocator<int>>>>：处理相关业务逻辑；调用 std::set<int, std::less<int>, std::allocator<int> > > >、std::pair<int,std::set<int,std::less<int>,std::allocator<int>>>>、operator_new、std::_Rb_tree_decrement、_…
// 名称：_M_emplace_unique<std::pair<int,std::set<int,std::less<int>,std::allocator<int>>>>
// 地址：0x120a8
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<int const, std::set<int, std::less<int>,
   std::allocator<int> > > >, bool> std::_Rb_tree<int, std::pair<int const, std::set<int,
   std::less<int>, std::allocator<int> > >, std::_Select1st<std::pair<int const, std::set<int,
   std::less<int>, std::allocator<int> > > >, std::less<int>, std::allocator<std::pair<int const,
   std::set<int, std::less<int>, std::allocator<int> > > > >::_M_emplace_unique<std::pair<int,
   std::set<int, std::less<int>, std::allocator<int> > > >(std::pair<int, std::set<int,
   std::less<int>, std::allocator<int> > >&&) */

pair_conflict *
std::
_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
::_M_emplace_unique<std::pair<int,std::set<int,std::less<int>,std::allocator<int>>>>
          (pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  int *in_r2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  pair_conflict pVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;

  p_Var2 = operator_new(0x2c);
  iVar8 = *in_r2;
  iVar6 = in_r2[3];
  p_Var3 = p_Var2 + 0x18;
  *(int *)(p_Var2 + 0x10) = iVar8;
  if (iVar6 == 0) {
    *(undefined4 *)(p_Var2 + 0x18) = 0;
    *(undefined4 *)(p_Var2 + 0x1c) = 0;
    *(_Rb_tree_node_base **)(p_Var2 + 0x20) = p_Var3;
    *(_Rb_tree_node_base **)(p_Var2 + 0x24) = p_Var3;
    *(undefined4 *)(p_Var2 + 0x28) = 0;
  }
  else {
    *(int *)(p_Var2 + 0x18) = in_r2[2];
    *(int *)(p_Var2 + 0x1c) = iVar6;
    *(int *)(p_Var2 + 0x20) = in_r2[4];
    *(int *)(p_Var2 + 0x24) = in_r2[5];
    *(_Rb_tree_node_base **)(iVar6 + 4) = p_Var3;
    *(int *)(p_Var2 + 0x28) = in_r2[6];
    in_r2[3] = 0;
    in_r2[4] = (int)(in_r2 + 2);
    in_r2[5] = (int)(in_r2 + 2);
    in_r2[6] = 0;
  }
  p_Var9 = (_Rb_tree_node_base *)(in_r1 + 4);
  bVar1 = true;
  p_Var3 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var7 = p_Var9;
  while (p_Var4 = p_Var3, p_Var4 != (_Rb_tree_node_base *)0x0) {
    bVar1 = iVar8 < *(int *)(p_Var4 + 0x10);
    if (bVar1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
    }
    p_Var7 = p_Var4;
  }
  if (bVar1) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var7) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      goto LAB_00012128;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_00012128:
    if (iVar8 <= *(int *)(p_Var3 + 0x10)) {
      _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::~_Rb_tree
                ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                 (p_Var2 + 0x14));
      operator_delete(p_Var2);
      pVar5 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var3;
      goto LAB_00012144;
    }
  }
  if (p_Var9 == p_Var7) {
    bVar1 = true;
  }
  else if (iVar8 < *(int *)(p_Var7 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var7,p_Var9);
  iVar6 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  *(int *)(in_r1 + 0x14) = iVar6 + 1;
  pVar5 = (pair_conflict)0x1;
LAB_00012144:
  param_1[4] = pVar5;
  return param_1;
}
