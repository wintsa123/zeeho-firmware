// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<resourcemanager::ResourceState_const&>
// 地址：0x22d6c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* void std::vector<resourcemanager::ResourceState, std::allocator<resourcemanager::ResourceState>
   >::_M_realloc_insert<resourcemanager::ResourceState
   const&>(__gnu_cxx::__normal_iterator<resourcemanager::ResourceState*,
   std::vector<resourcemanager::ResourceState, std::allocator<resourcemanager::ResourceState> > >,
   resourcemanager::ResourceState const&) */

void __thiscall
std::vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>::
_M_realloc_insert<resourcemanager::ResourceState_const&>
          (vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>
           *this,ResourceState *param_2,undefined4 *param_3)

{
  ResourceState *pRVar1;
  ResourceState *pRVar2;
  ResourceState *extraout_r1;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  ResourceState *pRVar7;
  ResourceState *pRVar8;
  int iVar9;

  pRVar7 = *(ResourceState **)this;
  pRVar8 = *(ResourceState **)(this + 4);
  uVar5 = ((int)pRVar8 - (int)pRVar7 >> 2) * 0x38e38e39;
  uVar4 = 0x38e38e3;
  pRVar1 = param_2;
  if (uVar5 == 0x38e38e3) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pRVar1 = extraout_r1;
    uVar4 = extraout_r3;
  }
  iVar9 = (int)pRVar1 - (int)pRVar7;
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
      pRVar1 = (ResourceState *)0x0;
      goto LAB_00022db8;
    }
    if (uVar4 <= uVar6) {
      uVar6 = uVar4;
    }
  }
  pRVar1 = operator_new(uVar6 * 0x24);
LAB_00022db8:
  *(undefined4 *)(pRVar1 + iVar9) = *param_3;
  *(undefined4 *)(pRVar1 + iVar9 + 4) = param_3[1];
  std::__cxx11::string::string((string *)(pRVar1 + iVar9 + 8),(string *)(param_3 + 2));
  pRVar1[iVar9 + 0x20] = *(ResourceState *)(param_3 + 8);
  pRVar2 = __uninitialized_copy<false>::
           __uninit_copy<resourcemanager::ResourceState_const*,resourcemanager::ResourceState*>
                     (pRVar7,param_2,pRVar1);
  pRVar2 = __uninitialized_copy<false>::
           __uninit_copy<resourcemanager::ResourceState_const*,resourcemanager::ResourceState*>
                     (param_2,pRVar8,pRVar2 + 0x24);
  _Destroy_aux<false>::__destroy<resourcemanager::ResourceState*>(pRVar7,pRVar8);
  if (pRVar7 != (ResourceState *)0x0) {
    operator_delete(pRVar7);
  }
  *(ResourceState **)this = pRVar1;
  *(ResourceState **)(this + 4) = pRVar2;
  *(ResourceState **)(this + 8) = pRVar1 + uVar6 * 0x24;
  return;
}
