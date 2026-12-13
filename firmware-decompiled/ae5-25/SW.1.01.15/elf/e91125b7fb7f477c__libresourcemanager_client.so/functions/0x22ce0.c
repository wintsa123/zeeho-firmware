// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x22ce0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* std::vector<resourcemanager::ArbitrationMaterial,
   std::allocator<resourcemanager::ArbitrationMaterial>
   >::push_back(resourcemanager::ArbitrationMaterial const&) */

void __thiscall
std::
vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>::
push_back(vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
          *this,ArbitrationMaterial *param_1)

{
  ArbitrationMaterial *pAVar1;
  ArbitrationMaterial *pAVar2;
  ArbitrationMaterial *extraout_r1;
  ArbitrationMaterial *pAVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r3;
  uint uVar6;
  uint uVar7;
  ArbitrationMaterial *pAVar8;
  ArbitrationMaterial *pAVar9;

  pAVar3 = *(ArbitrationMaterial **)(this + 4);
  if (pAVar3 != *(ArbitrationMaterial **)(this + 8)) {
    *(undefined4 *)pAVar3 = *(undefined4 *)param_1;
    std::__cxx11::string::string((string *)(pAVar3 + 4),(string *)(param_1 + 4));
    *(int *)(this + 4) = *(int *)(this + 4) + 0x1c;
    return;
  }
  pAVar8 = *(ArbitrationMaterial **)this;
  pAVar9 = *(ArbitrationMaterial **)(this + 4);
  uVar6 = ((int)pAVar9 - (int)pAVar8 >> 2) * -0x49249249;
  uVar5 = 0x4924924;
  pAVar2 = pAVar3;
  if (uVar6 == 0x4924924) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pAVar2 = extraout_r1;
    uVar5 = extraout_r3;
  }
  uVar4 = uVar6;
  if (uVar6 == 0) {
    uVar4 = 1;
  }
  uVar7 = uVar6 + uVar4;
  if (CARRY4(uVar6,uVar4)) {
    uVar7 = uVar5;
  }
  else {
    if (uVar7 == 0) {
      pAVar1 = (ArbitrationMaterial *)0x0;
      goto LAB_00022c44;
    }
    if (uVar5 <= uVar7) {
      uVar7 = uVar5;
    }
  }
  pAVar1 = operator_new(uVar7 * 0x1c);
LAB_00022c44:
  *(undefined4 *)(pAVar1 + ((int)pAVar2 - (int)pAVar8)) = *(undefined4 *)param_1;
  std::__cxx11::string::string
            ((string *)(pAVar1 + ((int)pAVar2 - (int)pAVar8) + 4),(string *)(param_1 + 4));
  pAVar2 = __uninitialized_copy<false>::
           __uninit_copy<resourcemanager::ArbitrationMaterial_const*,resourcemanager::ArbitrationMaterial*>
                     (pAVar8,pAVar3,pAVar1);
  pAVar3 = __uninitialized_copy<false>::
           __uninit_copy<resourcemanager::ArbitrationMaterial_const*,resourcemanager::ArbitrationMaterial*>
                     (pAVar3,pAVar9,pAVar2 + 0x1c);
  _Destroy_aux<false>::__destroy<resourcemanager::ArbitrationMaterial*>(pAVar8,pAVar9);
  if (pAVar8 != (ArbitrationMaterial *)0x0) {
    operator_delete(pAVar8);
  }
  *(ArbitrationMaterial **)this = pAVar1;
  *(ArbitrationMaterial **)(this + 4) = pAVar3;
  *(ArbitrationMaterial **)(this + 8) = pAVar1 + uVar7 * 0x1c;
  return;
}
