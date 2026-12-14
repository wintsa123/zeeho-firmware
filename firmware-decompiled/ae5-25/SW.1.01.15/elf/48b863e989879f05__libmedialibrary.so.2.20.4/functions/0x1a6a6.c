// 功能：实现 _M_insert_unique<std::pair<unsigned_int_const,unsigned_long_long>>：设置、写入或发送数据；调用 _M_insert_unique<std::pair<unsigned int const, unsigned long long> >、std::_Rb_tree_decrement、operator_new、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_0001a6e0、LAB_0001a6ec，…
// 名称：_M_insert_unique<std::pair<unsigned_int_const,unsigned_long_long>>
// 地址：0x1a6a6
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<unsigned int const, unsigned long long> >, bool>
   std::_Rb_tree<unsigned int, std::pair<unsigned int const, unsigned long long>,
   std::_Select1st<std::pair<unsigned int const, unsigned long long> >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, unsigned long long> >
   >::_M_insert_unique<std::pair<unsigned int const, unsigned long long> >(std::pair<unsigned int
   const, unsigned long long>&&) */

pair_conflict *
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_long_long>,std::_Select1st<std::pair<unsigned_int_const,unsigned_long_long>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_long_long>>>
::_M_insert_unique<std::pair<unsigned_int_const,unsigned_long_long>>(pair_conflict *param_1)

{
  int in_r1;
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  uint *in_r2;
  uint uVar3;
  pair_conflict pVar4;
  _Rb_tree_node_base *p_Var5;
  uint uVar6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  bool bVar10;

  p_Var9 = (_Rb_tree_node_base *)(in_r1 + 4);
  bVar10 = true;
  p_Var1 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var8 = p_Var9;
  while (p_Var5 = p_Var1, p_Var5 != (_Rb_tree_node_base *)0x0) {
    bVar10 = *in_r2 < *(uint *)(p_Var5 + 0x10);
    if (bVar10) {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var5 + 8);
    }
    else {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
    }
    p_Var8 = p_Var5;
  }
  if (bVar10) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var8) {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
      goto LAB_0001a6e0;
    }
  }
  else {
    p_Var1 = p_Var8;
LAB_0001a6e0:
    if (*in_r2 <= *(uint *)(p_Var1 + 0x10)) {
      pVar4 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var1;
      goto LAB_0001a6ec;
    }
  }
  if (p_Var9 == p_Var8) {
    bVar10 = true;
  }
  else if (*in_r2 < *(uint *)(p_Var8 + 0x10)) {
    bVar10 = true;
  }
  else {
    bVar10 = false;
  }
  p_Var1 = operator_new(0x20);
  uVar2 = in_r2[1];
  uVar3 = in_r2[2];
  uVar6 = in_r2[3];
  *(uint *)(p_Var1 + 0x10) = *in_r2;
  *(uint *)(p_Var1 + 0x14) = uVar2;
  *(uint *)(p_Var1 + 0x18) = uVar3;
  *(uint *)(p_Var1 + 0x1c) = uVar6;
  std::_Rb_tree_insert_and_rebalance(bVar10,p_Var1,p_Var8,p_Var9);
  iVar7 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  *(int *)(in_r1 + 0x14) = iVar7 + 1;
  pVar4 = (pair_conflict)0x1;
LAB_0001a6ec:
  param_1[4] = pVar4;
  return param_1;
}
