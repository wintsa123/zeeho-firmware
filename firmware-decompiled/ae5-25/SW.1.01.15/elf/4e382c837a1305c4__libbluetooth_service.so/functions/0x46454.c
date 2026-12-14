// 功能：实现 _M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>：处理相关业务逻辑；调用 _M_emplace_unique<std::pair<int, android::sp<spbt::IBlueToothCallback> > >、operator_new、sp、std::_Rb_tree_decrement、operator_delete，操作全局量 LAB_000464c0、LAB_000464dc，根据条件分支处…
// 名称：_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>
// 地址：0x46454
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<int const, android::sp<spbt::IBlueToothCallback> > >,
   bool> std::_Rb_tree<int, std::pair<int const, android::sp<spbt::IBlueToothCallback> >,
   std::_Select1st<std::pair<int const, android::sp<spbt::IBlueToothCallback> > >, std::less<int>,
   std::allocator<std::pair<int const, android::sp<spbt::IBlueToothCallback> > >
   >::_M_emplace_unique<std::pair<int, android::sp<spbt::IBlueToothCallback> > >(std::pair<int,
   android::sp<spbt::IBlueToothCallback> >&&) */

pair_conflict *
std::
_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
::_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>(pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  _Rb_tree_node_base *p_Var3;
  undefined4 *in_r2;
  _Rb_tree_node_base *p_Var4;
  pair_conflict pVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;

  p_Var2 = operator_new(0x18);
  *(undefined4 *)(p_Var2 + 0x10) = *in_r2;
  android::sp<spbt::IBlueToothCallback>::sp
            ((sp<spbt::IBlueToothCallback> *)(p_Var2 + 0x14),(sp *)(in_r2 + 1));
  p_Var8 = (_Rb_tree_node_base *)(in_r1 + 4);
  bVar1 = true;
  p_Var3 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var7 = p_Var8;
  while (p_Var4 = p_Var3, p_Var4 != (_Rb_tree_node_base *)0x0) {
    bVar1 = *(int *)(p_Var2 + 0x10) < *(int *)(p_Var4 + 0x10);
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
      goto LAB_000464c0;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_000464c0:
    if (*(int *)(p_Var2 + 0x10) <= *(int *)(p_Var3 + 0x10)) {
      android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)(p_Var2 + 0x14));
      operator_delete(p_Var2);
      pVar5 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var3;
      goto LAB_000464dc;
    }
  }
  if (p_Var8 == p_Var7) {
    bVar1 = true;
  }
  else if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var7 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var7,p_Var8);
  iVar6 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  *(int *)(in_r1 + 0x14) = iVar6 + 1;
  pVar5 = (pair_conflict)0x1;
LAB_000464dc:
  param_1[4] = pVar5;
  return param_1;
}
