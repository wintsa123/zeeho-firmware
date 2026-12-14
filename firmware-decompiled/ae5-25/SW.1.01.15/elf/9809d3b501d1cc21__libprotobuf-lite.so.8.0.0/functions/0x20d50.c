// 功能：实现 _M_emplace_unique<std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>：处理相关业务逻辑；调用 std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>、operator_new、std::_Rb_tree_decrement、operator_delete、std::_Rb_tree_insert_and_rebalance，…
// 名称：_M_emplace_unique<std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>
// 地址：0x20d50
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<int const,
   google::protobuf::internal::ExtensionSet::Extension> >, bool> std::_Rb_tree<int, std::pair<int
   const, google::protobuf::internal::ExtensionSet::Extension>, std::_Select1st<std::pair<int const,
   google::protobuf::internal::ExtensionSet::Extension> >, std::less<int>,
   std::allocator<std::pair<int const, google::protobuf::internal::ExtensionSet::Extension> >
   >::_M_emplace_unique<std::pair<int, google::protobuf::internal::ExtensionSet::Extension>
   >(std::pair<int, google::protobuf::internal::ExtensionSet::Extension>&&) */

pair_conflict *
std::
_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
::_M_emplace_unique<std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>
          (pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int in_r1;
  int iVar4;
  int *in_r2;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;

  p_Var2 = operator_new(0x30);
  iVar8 = *in_r2;
  p_Var9 = (_Rb_tree_node_base *)(in_r1 + 4);
  p_Var7 = *(_Rb_tree_node_base **)(in_r1 + 8);
  iVar3 = in_r2[2];
  iVar4 = in_r2[3];
  iVar5 = in_r2[4];
  p_Var6 = (_Rb_tree_node_base *)in_r2[5];
  *(int *)(p_Var2 + 0x10) = iVar8;
  *(int *)(p_Var2 + 0x18) = iVar3;
  *(int *)(p_Var2 + 0x1c) = iVar4;
  *(int *)(p_Var2 + 0x20) = iVar5;
  *(_Rb_tree_node_base **)(p_Var2 + 0x24) = p_Var6;
  iVar3 = in_r2[7];
  *(int *)(p_Var2 + 0x28) = in_r2[6];
  *(int *)(p_Var2 + 0x2c) = iVar3;
  if (p_Var7 == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var9;
LAB_00020dcc:
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var7) goto LAB_00020da4;
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
    iVar3 = *(int *)(p_Var6 + 0x10);
  }
  else {
    while( true ) {
      iVar3 = *(int *)(p_Var7 + 0x10);
      if (iVar8 < iVar3) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 8);
      }
      if (iVar8 >= iVar3) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      p_Var7 = p_Var6;
    }
    p_Var6 = p_Var7;
    if (iVar8 < iVar3) goto LAB_00020dcc;
  }
  if ((iVar8 <= iVar3) || (p_Var6 = (_Rb_tree_node_base *)0x0, p_Var7 == (_Rb_tree_node_base *)0x0))
  {
    operator_delete(p_Var2);
    *(_Rb_tree_node_base **)param_1 = p_Var6;
    param_1[4] = (pair_conflict)0x0;
    return param_1;
  }
LAB_00020da4:
  if (p_Var9 == p_Var7) {
    bVar1 = true;
  }
  else {
    bVar1 = iVar8 < *(int *)(p_Var7 + 0x10);
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var7,p_Var9);
  iVar3 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  param_1[4] = (pair_conflict)0x1;
  *(int *)(in_r1 + 0x14) = iVar3 + 1;
  return param_1;
}
