// 功能：实现 GrowElemPosTree：处理相关业务逻辑；调用 ECSDK_MARKUP::ElemPosTree::GrowElemPosTree、operator_new__、memcpy、operator_delete__，操作全局量 LAB_001893d6、LAB_00189388，根据条件分支处理，读写参数对象字段。
// 名称：GrowElemPosTree
// 地址：0x1892d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::ElemPosTree::GrowElemPosTree(int) */

void __thiscall ECSDK_MARKUP::ElemPosTree::GrowElemPosTree(ElemPosTree *this,int param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  iVar3 = *(int *)(this + 4);
  if (iVar3 == 0) {
    iVar4 = 1;
    uVar7 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = (int)(iVar3 - 1U) >> 0x10;
    uVar7 = iVar3 - 1U & 0xffff0000;
    iVar4 = iVar8 + 1;
  }
  iVar5 = param_1 + -1 >> 0x10;
  iVar6 = iVar5;
  if (iVar4 < iVar5) {
    iVar6 = iVar4;
  }
  if (iVar4 < iVar5) {
    param_1 = (iVar8 + 2) * 0x10000;
  }
  if (*(int *)(this + 8) <= iVar6) {
    pvVar1 = operator_new__((iVar6 + 2) * 8);
    iVar3 = *(int *)(this + 4);
    pvVar2 = *(void **)this;
    iVar4 = iVar3 + -1 >> 0x10;
    if (iVar4 == -1) {
      if (pvVar2 != (void *)0x0) goto LAB_001893d6;
    }
    else {
      memcpy(pvVar1,pvVar2,(iVar4 + 1) * 4);
LAB_001893d6:
      operator_delete__(pvVar2);
      iVar3 = *(int *)(this + 4);
    }
    *(void **)this = pvVar1;
    *(int *)(this + 8) = (iVar6 + 2) * 2;
  }
  iVar3 = iVar3 - uVar7;
  uVar7 = (param_1 + iVar6 * -0x10000) * 0x20;
  if (0xffff < iVar3 || iVar6 <= iVar8) {
    pvVar1 = operator_new__(uVar7);
    iVar4 = *(int *)this;
    if (iVar3 != 0 && iVar6 == iVar8) {
      memcpy(pvVar1,*(void **)(iVar4 + iVar8 * 4),iVar3 * 0x20);
      pvVar2 = *(void **)(iVar4 + iVar8 * 4);
      if (pvVar2 != (void *)0x0) {
        operator_delete__(pvVar2);
        iVar4 = *(int *)this;
      }
    }
    *(void **)(iVar4 + iVar6 * 4) = pvVar1;
    *(int *)(this + 4) = param_1;
    return;
  }
  pvVar1 = operator_new__(0x200000);
  if (iVar3 != 0) {
    iVar4 = *(int *)this;
    memcpy(pvVar1,*(void **)(iVar4 + iVar8 * 4),iVar3 * 0x20);
    pvVar2 = *(void **)(iVar4 + iVar8 * 4);
    if (pvVar2 == (void *)0x0) goto LAB_00189388;
    operator_delete__(pvVar2);
  }
  iVar4 = *(int *)this;
LAB_00189388:
  *(void **)(iVar4 + iVar8 * 4) = pvVar1;
  pvVar1 = operator_new__(uVar7);
  *(void **)(*(int *)this + iVar6 * 4) = pvVar1;
  *(int *)(this + 4) = param_1;
  return;
}
