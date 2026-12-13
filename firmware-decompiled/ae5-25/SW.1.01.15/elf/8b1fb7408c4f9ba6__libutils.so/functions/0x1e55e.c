// 功能：功能未能确认；可见对 VectorImpl::itemLocation、VectorImpl::itemSize 的调用。
// 名称：merge
// 地址：0x1e55e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::merge(android::SortedVectorImpl const&) */

uint __thiscall android::SortedVectorImpl::merge(SortedVectorImpl *this,SortedVectorImpl *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;

  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  pcVar8 = *(code **)(*(int *)this + 0x20);
  uVar2 = VectorImpl::itemLocation((VectorImpl *)param_1,*(int *)(param_1 + 8) - 1);
  iVar3 = (*pcVar8)(this,uVar2,*(undefined4 *)(this + 4));
  if (iVar3 < 1) {
    uVar5 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(param_1 + 4);
    pcVar8 = *(code **)(*(int *)this + 0x20);
    uVar2 = VectorImpl::itemLocation((VectorImpl *)this,*(int *)(this + 8) - 1);
    iVar3 = (*pcVar8)(this,uVar9,uVar2);
    if (iVar3 < 0) {
      if (*(int *)(param_1 + 8) != 0) {
        pvVar4 = *(void **)(param_1 + 4);
        iVar3 = VectorImpl::itemSize((VectorImpl *)this);
        iVar10 = *(int *)(param_1 + 8);
        for (iVar7 = 0; iVar10 != iVar7; iVar7 = iVar7 + 1) {
          uVar5 = add(this,pvVar4);
          pvVar4 = (void *)((int)pvVar4 + iVar3);
          if ((int)uVar5 < 0) {
            return uVar5;
          }
        }
      }
      return 0;
    }
    uVar5 = *(uint *)(this + 8);
  }
  pvVar4 = *(void **)(param_1 + 4);
  uVar6 = *(uint *)(param_1 + 8);
  if (*(uint *)(this + 8) < uVar5) {
    uVar5 = 0xffffffb5;
  }
  else {
    pvVar1 = (void *)VectorImpl::_grow((VectorImpl *)this,uVar5,uVar6);
    if (pvVar1 == (void *)0x0) {
      uVar5 = 0xfffffff4;
    }
    else {
      VectorImpl::_do_copy((VectorImpl *)this,pvVar1,pvVar4,uVar6);
    }
  }
  return uVar5;
}
