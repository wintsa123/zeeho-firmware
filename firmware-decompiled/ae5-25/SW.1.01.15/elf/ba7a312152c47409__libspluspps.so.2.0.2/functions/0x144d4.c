// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x144d4
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem>
   >::push_back(splus_pps::SubscriptionItem const&) */

void __thiscall
std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::push_back
          (vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *this,
          SubscriptionItem *param_1)

{
  SubscriptionItem *pSVar1;
  SubscriptionItem *pSVar2;
  SubscriptionItem *extraout_r1;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  SubscriptionItem *pSVar5;
  uint uVar6;
  uint uVar7;
  SubscriptionItem *pSVar8;
  SubscriptionItem *pSVar9;

  pSVar5 = *(SubscriptionItem **)(this + 4);
  if (pSVar5 != *(SubscriptionItem **)(this + 8)) {
    splus_pps::SubscriptionItem::SubscriptionItem(pSVar5,param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x24;
    return;
  }
  pSVar8 = *(SubscriptionItem **)this;
  pSVar9 = *(SubscriptionItem **)(this + 4);
  uVar6 = ((int)pSVar9 - (int)pSVar8 >> 2) * 0x38e38e39;
  uVar4 = 0x38e38e3;
  pSVar2 = pSVar5;
  if (uVar6 == 0x38e38e3) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pSVar2 = extraout_r1;
    uVar4 = extraout_r3;
  }
  uVar3 = uVar6;
  if (uVar6 == 0) {
    uVar3 = 1;
  }
  uVar7 = uVar6 + uVar3;
  if (CARRY4(uVar6,uVar3)) {
    uVar7 = uVar4;
  }
  else {
    if (uVar7 == 0) {
      pSVar1 = (SubscriptionItem *)0x0;
      goto LAB_0001444a;
    }
    if (uVar4 <= uVar7) {
      uVar7 = uVar4;
    }
  }
  pSVar1 = (SubscriptionItem *)FUN_000135c0(uVar7);
LAB_0001444a:
  splus_pps::SubscriptionItem::SubscriptionItem(pSVar1 + ((int)pSVar2 - (int)pSVar8),param_1);
  pSVar2 = __uninitialized_copy<false>::
           __uninit_copy<splus_pps::SubscriptionItem_const*,splus_pps::SubscriptionItem*>
                     (pSVar8,pSVar5,pSVar1);
  pSVar5 = __uninitialized_copy<false>::
           __uninit_copy<splus_pps::SubscriptionItem_const*,splus_pps::SubscriptionItem*>
                     (pSVar5,pSVar9,pSVar2 + 0x24);
  _Destroy_aux<false>::__destroy<splus_pps::SubscriptionItem*>(pSVar8,pSVar9);
  FUN_00013564(pSVar8);
  *(SubscriptionItem **)this = pSVar1;
  *(SubscriptionItem **)(this + 4) = pSVar5;
  *(SubscriptionItem **)(this + 8) = pSVar1 + uVar7 * 0x24;
  return;
}
