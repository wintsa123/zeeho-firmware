// 功能：实现 _M_insert_unique<CarbitECSDK::ECDelayEvent*const&>：设置、写入或发送数据；调用 _M_insert_unique<CarbitECSDK::ECDelayEvent* const&>、_Rb_tree_decrement、operator_new、_Rb_tree_insert_and_rebalance，操作全局量 LAB_0018390c、LAB_00183924，根据条件分支处理，包含循环遍历。
// 名称：_M_insert_unique<CarbitECSDK::ECDelayEvent*const&>
// 地址：0x1838c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<CarbitECSDK::ECDelayEvent*>, bool>
   std::_Rb_tree<CarbitECSDK::ECDelayEvent*, CarbitECSDK::ECDelayEvent*,
   std::_Identity<CarbitECSDK::ECDelayEvent*>, std::less<CarbitECSDK::ECDelayEvent*>,
   std::allocator<CarbitECSDK::ECDelayEvent*> >::_M_insert_unique<CarbitECSDK::ECDelayEvent*
   const&>(CarbitECSDK::ECDelayEvent* const&) */

ECDelayEvent **
std::
_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
::_M_insert_unique<CarbitECSDK::ECDelayEvent*const&>(ECDelayEvent **param_1)

{
  _Rb_tree_node_base *p_Var1;
  int in_r1;
  ECDelayEvent *pEVar2;
  uint *in_r2;
  int iVar3;
  uint uVar4;
  ECDelayEvent *pEVar5;
  uint uVar6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;

  p_Var7 = (_Rb_tree_node_base *)(in_r1 + 4);
  if (*(ECDelayEvent **)(in_r1 + 8) == (ECDelayEvent *)0x0) {
    pEVar2 = (ECDelayEvent *)p_Var7;
LAB_0018390c:
    pEVar5 = *(ECDelayEvent **)(in_r1 + 0xc);
    if (pEVar5 == pEVar2) goto LAB_00183924;
    pEVar5 = (ECDelayEvent *)_Rb_tree_decrement((_Rb_tree_node_base *)pEVar2);
    if (*in_r2 <= *(uint *)(pEVar5 + 0x10)) goto LAB_001838fa;
  }
  else {
    uVar6 = *in_r2;
    pEVar5 = *(ECDelayEvent **)(in_r1 + 8);
    while( true ) {
      uVar4 = *(uint *)(pEVar5 + 0x10);
      if (uVar6 < uVar4) {
        pEVar2 = *(ECDelayEvent **)(pEVar5 + 8);
      }
      else {
        pEVar2 = *(ECDelayEvent **)(pEVar5 + 0xc);
      }
      if (pEVar2 == (ECDelayEvent *)0x0) break;
      pEVar5 = pEVar2;
    }
    pEVar2 = pEVar5;
    if (uVar6 < uVar4) goto LAB_0018390c;
    if (uVar6 <= uVar4) goto LAB_001838fa;
  }
  pEVar5 = pEVar2;
  if (pEVar2 == (ECDelayEvent *)0x0) {
    pEVar5 = (ECDelayEvent *)0x0;
LAB_001838fa:
    *param_1 = pEVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00183924:
  if (p_Var7 == (_Rb_tree_node_base *)pEVar5) {
    bVar8 = true;
  }
  else {
    bVar8 = *in_r2 < *(uint *)(pEVar5 + 0x10);
  }
  p_Var1 = operator_new(0x14);
  *(uint *)(p_Var1 + 0x10) = *in_r2;
  _Rb_tree_insert_and_rebalance(bVar8,p_Var1,(_Rb_tree_node_base *)pEVar5,p_Var7);
  iVar3 = *(int *)(in_r1 + 0x14);
  *param_1 = (ECDelayEvent *)p_Var1;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(in_r1 + 0x14) = iVar3 + 1;
  return param_1;
}
