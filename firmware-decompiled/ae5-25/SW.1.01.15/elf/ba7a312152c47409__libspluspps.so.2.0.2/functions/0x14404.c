// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<splus_pps::SubscriptionItem_const&>
// 地址：0x14404
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* void std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem>
   >::_M_realloc_insert<splus_pps::SubscriptionItem
   const&>(__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem*,
   std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem> > >,
   splus_pps::SubscriptionItem const&) */

void __thiscall
std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::
_M_realloc_insert<splus_pps::SubscriptionItem_const&>
          (vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *this,
          SubscriptionItem *param_2,SubscriptionItem *param_3)

{
  SubscriptionItem *pSVar1;
  SubscriptionItem *pSVar2;
  SubscriptionItem *extraout_r1;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  SubscriptionItem *pSVar7;
  SubscriptionItem *pSVar8;

  pSVar7 = *(SubscriptionItem **)this;
  pSVar8 = *(SubscriptionItem **)(this + 4);
  uVar5 = ((int)pSVar8 - (int)pSVar7 >> 2) * 0x38e38e39;
  uVar4 = 0x38e38e3;
  pSVar2 = param_2;
  if (uVar5 == 0x38e38e3) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pSVar2 = extraout_r1;
    uVar4 = extraout_r3;
  }
  uVar3 = uVar5;
  if (uVar5 == 0) {
    uVar3 = 1;
  }
  uVar6 = uVar5 + uVar3;
  if (CARRY4(uVar5,uVar3)) {
    uVar6 = uVar4;
  }
  else {
    if (uVar6 == 0) {
      pSVar1 = (SubscriptionItem *)0x0;
      goto LAB_0001444a;
    }
    if (uVar4 <= uVar6) {
      uVar6 = uVar4;
    }
  }
  pSVar1 = (SubscriptionItem *)FUN_000135c0(uVar6);
LAB_0001444a:
  splus_pps::SubscriptionItem::SubscriptionItem(pSVar1 + ((int)pSVar2 - (int)pSVar7),param_3);
  pSVar2 = __uninitialized_copy<false>::
           __uninit_copy<splus_pps::SubscriptionItem_const*,splus_pps::SubscriptionItem*>
                     (pSVar7,param_2,pSVar1);
  pSVar2 = __uninitialized_copy<false>::
           __uninit_copy<splus_pps::SubscriptionItem_const*,splus_pps::SubscriptionItem*>
                     (param_2,pSVar8,pSVar2 + 0x24);
  _Destroy_aux<false>::__destroy<splus_pps::SubscriptionItem*>(pSVar7,pSVar8);
  FUN_00013564(pSVar7);
  *(SubscriptionItem **)this = pSVar1;
  *(SubscriptionItem **)(this + 4) = pSVar2;
  *(SubscriptionItem **)(this + 8) = pSVar1 + uVar6 * 0x24;
  return;
}
