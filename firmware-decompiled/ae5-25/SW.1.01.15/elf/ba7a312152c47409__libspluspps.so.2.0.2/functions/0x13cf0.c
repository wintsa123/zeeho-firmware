// 功能：实现 _M_emplace_unique<std::pair<int,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps:…：处理相关业务逻辑；调用 std::allocator<splus_pps::SubscriptionItem> > > >、std::allocator<splus_pps::SubscriptionItem>>>>、operator_new、std::_Rb_tree_decrement、vector，操作…
// 名称：_M_emplace_unique<std::pair<int,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>
// 地址：0x13cf0
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<int const, std::vector<splus_pps::SubscriptionItem,
   std::allocator<splus_pps::SubscriptionItem> > > >, bool> std::_Rb_tree<int, std::pair<int const,
   std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem> > >,
   std::_Select1st<std::pair<int const, std::vector<splus_pps::SubscriptionItem,
   std::allocator<splus_pps::SubscriptionItem> > > >, std::less<int>, std::allocator<std::pair<int
   const, std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem> > > >
   >::_M_emplace_unique<std::pair<int, std::vector<splus_pps::SubscriptionItem,
   std::allocator<splus_pps::SubscriptionItem> > > >(std::pair<int,
   std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem> > >&&) */

pair_conflict *
std::
_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
::
_M_emplace_unique<std::pair<int,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>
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

  p_Var2 = operator_new(0x20);
  p_Var9 = (_Rb_tree_node_base *)(in_r1 + 4);
  iVar8 = *in_r2;
  p_Var3 = *(_Rb_tree_node_base **)(in_r1 + 8);
  *(int *)(p_Var2 + 0x14) = in_r2[1];
  iVar6 = in_r2[2];
  *(int *)(p_Var2 + 0x10) = iVar8;
  *(int *)(p_Var2 + 0x18) = iVar6;
  *(int *)(p_Var2 + 0x1c) = in_r2[3];
  in_r2[2] = 0;
  in_r2[3] = 0;
  in_r2[1] = 0;
  bVar1 = true;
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
      goto LAB_00013d4e;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_00013d4e:
    if (iVar8 <= *(int *)(p_Var3 + 0x10)) {
      vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::~vector
                ((vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *)
                 (p_Var2 + 0x14));
      operator_delete(p_Var2);
      pVar5 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var3;
      goto LAB_00013d6a;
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
LAB_00013d6a:
  param_1[4] = pVar5;
  return param_1;
}
