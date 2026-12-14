// 功能：std::_Rb_tree::_M_emplace_unique，向 map<unsigned,ICustomDataResponse*> 插入唯一键节点。
// 名称：_M_emplace_unique<std::pair<unsigned_int,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>
// 地址：0x6b038
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<unsigned int const,
   ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*> >, bool> std::_Rb_tree<unsigned int,
   std::pair<unsigned int const, ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>,
   std::_Select1st<std::pair<unsigned int const,
   ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*> >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const,
   ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*> > >::_M_emplace_unique<std::pair<unsigned
   int, ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*> >(std::pair<unsigned int,
   ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>&&) */

pair_conflict *
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>,std::_Select1st<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>>
::_M_emplace_unique<std::pair<unsigned_int,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>
          (pair_conflict *param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  uint *in_r2;
  _Rb_tree_node_base *p_Var3;
  uint uVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  uint uVar7;
  _Rb_tree_node_base *p_Var8;
  bool bVar9;

  p_Var8 = (_Rb_tree_node_base *)(in_r1 + 4);
  p_Var1 = operator_new(0x18);
  p_Var6 = *(_Rb_tree_node_base **)(in_r1 + 8);
  uVar7 = *in_r2;
  uVar4 = in_r2[1];
  *(uint *)(p_Var1 + 0x10) = uVar7;
  *(uint *)(p_Var1 + 0x14) = uVar4;
  if (p_Var6 == (_Rb_tree_node_base *)0x0) {
    p_Var6 = p_Var8;
LAB_0006b090:
    p_Var3 = *(_Rb_tree_node_base **)(in_r1 + 0xc);
    if (p_Var3 == p_Var6) goto LAB_0006b0a8;
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
    uVar4 = *(uint *)(p_Var2 + 0x10);
    p_Var3 = p_Var6;
  }
  else {
    while( true ) {
      uVar4 = *(uint *)(p_Var6 + 0x10);
      if (uVar7 < uVar4) {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var6 + 8);
      }
      else {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
      }
      if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
      p_Var6 = p_Var2;
    }
    p_Var2 = p_Var6;
    p_Var3 = p_Var6;
    if (uVar7 < uVar4) goto LAB_0006b090;
  }
  if (uVar4 < uVar7) {
    if (p_Var3 != (_Rb_tree_node_base *)0x0) {
LAB_0006b0a8:
      if (p_Var8 == p_Var3) {
        bVar9 = true;
      }
      else {
        bVar9 = uVar7 < *(uint *)(p_Var3 + 0x10);
      }
      std::_Rb_tree_insert_and_rebalance(bVar9,p_Var1,p_Var3,p_Var8);
      iVar5 = *(int *)(in_r1 + 0x14);
      *(_Rb_tree_node_base **)param_1 = p_Var1;
      param_1[4] = (pair_conflict)0x1;
      *(int *)(in_r1 + 0x14) = iVar5 + 1;
      return param_1;
    }
    p_Var2 = (_Rb_tree_node_base *)0x0;
  }
  operator_delete(p_Var1);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  param_1[4] = (pair_conflict)0x0;
  return param_1;
}
