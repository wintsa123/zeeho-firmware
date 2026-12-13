// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<resourcemanager::ArbitrationMaterial_const&>
// 地址：0x22bf8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* void std::vector<resourcemanager::ArbitrationMaterial,
   std::allocator<resourcemanager::ArbitrationMaterial>
   >::_M_realloc_insert<resourcemanager::ArbitrationMaterial
   const&>(__gnu_cxx::__normal_iterator<resourcemanager::ArbitrationMaterial*,
   std::vector<resourcemanager::ArbitrationMaterial,
   std::allocator<resourcemanager::ArbitrationMaterial> > >, resourcemanager::ArbitrationMaterial
   const&) */

void __thiscall
std::
vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>::
_M_realloc_insert<resourcemanager::ArbitrationMaterial_const&>
          (vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
           *this,ArbitrationMaterial *param_2,undefined4 *param_3)

{
  ArbitrationMaterial *pAVar1;
  ArbitrationMaterial *pAVar2;
  ArbitrationMaterial *extraout_r1;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  ArbitrationMaterial *pAVar7;
  ArbitrationMaterial *pAVar8;

  pAVar7 = *(ArbitrationMaterial **)this;
  pAVar8 = *(ArbitrationMaterial **)(this + 4);
  uVar5 = ((int)pAVar8 - (int)pAVar7 >> 2) * -0x49249249;
  uVar4 = 0x4924924;
  pAVar2 = param_2;
  if (uVar5 == 0x4924924) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pAVar2 = extraout_r1;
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
      pAVar1 = (ArbitrationMaterial *)0x0;
      goto LAB_00022c44;
    }
    if (uVar4 <= uVar6) {
      uVar6 = uVar4;
    }
  }
  pAVar1 = operator_new(uVar6 * 0x1c);
LAB_00022c44:
  *(undefined4 *)(pAVar1 + ((int)pAVar2 - (int)pAVar7)) = *param_3;
  std::__cxx11::string::string
            ((string *)(pAVar1 + ((int)pAVar2 - (int)pAVar7) + 4),(string *)(param_3 + 1));
  pAVar2 = __uninitialized_copy<false>::
           __uninit_copy<resourcemanager::ArbitrationMaterial_const*,resourcemanager::ArbitrationMaterial*>
                     (pAVar7,param_2,pAVar1);
  pAVar2 = __uninitialized_copy<false>::
           __uninit_copy<resourcemanager::ArbitrationMaterial_const*,resourcemanager::ArbitrationMaterial*>
                     (param_2,pAVar8,pAVar2 + 0x1c);
  _Destroy_aux<false>::__destroy<resourcemanager::ArbitrationMaterial*>(pAVar7,pAVar8);
  if (pAVar7 != (ArbitrationMaterial *)0x0) {
    operator_delete(pAVar7);
  }
  *(ArbitrationMaterial **)this = pAVar1;
  *(ArbitrationMaterial **)(this + 4) = pAVar2;
  *(ArbitrationMaterial **)(this + 8) = pAVar1 + uVar6 * 0x1c;
  return;
}
