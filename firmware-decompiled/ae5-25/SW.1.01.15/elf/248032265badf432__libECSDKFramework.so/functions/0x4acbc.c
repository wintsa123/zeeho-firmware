// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<ECSDKFrameWork::ECPageInfo>
// 地址：0x4acbc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::vector<ECSDKFrameWork::ECPageInfo, std::allocator<ECSDKFrameWork::ECPageInfo>
   >::_M_realloc_insert<ECSDKFrameWork::ECPageInfo>(__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECPageInfo*,
   std::vector<ECSDKFrameWork::ECPageInfo, std::allocator<ECSDKFrameWork::ECPageInfo> > >,
   ECSDKFrameWork::ECPageInfo&&) */

void __thiscall
std::vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>>::
_M_realloc_insert<ECSDKFrameWork::ECPageInfo>
          (vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>> *this,
          void *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int local_30;

  iVar14 = (int)param_2 - *(int *)this;
  iVar1 = *(int *)(this + 4) - *(int *)this >> 2;
  uVar5 = iVar1 * -0x3b13b13b;
  if (uVar5 == 0) {
    uVar4 = 1;
LAB_0004aef0:
    uVar4 = uVar4 * 0x34;
  }
  else {
    uVar4 = iVar1 * -0x76276276;
    if ((uVar5 <= uVar4) && (uVar4 < 0x4ec4ec5)) {
      if (uVar4 == 0) {
        puVar13 = (undefined4 *)0x34;
        puVar2 = (undefined4 *)0x0;
        local_30 = 0;
        goto LAB_0004ad06;
      }
      goto LAB_0004aef0;
    }
    uVar4 = 0xffffffd0;
  }
  puVar2 = operator_new(uVar4);
  local_30 = (int)puVar2 + uVar4;
  puVar13 = puVar2 + 0xd;
LAB_0004ad06:
  iVar1 = (int)puVar2 + iVar14;
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)param_3[1];
    puVar15 = param_3 + 3;
    *(undefined4 *)((int)puVar2 + iVar14) = *param_3;
    *(int *)(iVar1 + 4) = iVar1 + 0xc;
    if (puVar3 == puVar15) {
      uVar12 = param_3[4];
      uVar6 = param_3[5];
      *(undefined4 *)(iVar1 + 0xc) = *puVar15;
      uVar11 = param_3[6];
      *(undefined4 *)(iVar1 + 0x10) = uVar12;
      *(undefined4 *)(iVar1 + 0x14) = uVar6;
      *(undefined4 *)(iVar1 + 0x18) = uVar11;
    }
    else {
      uVar6 = param_3[3];
      *(undefined4 **)(iVar1 + 4) = puVar3;
      *(undefined4 *)(iVar1 + 0xc) = uVar6;
    }
    puVar7 = (undefined4 *)param_3[7];
    uVar6 = param_3[2];
    param_3[1] = puVar15;
    puVar3 = param_3 + 9;
    param_3[2] = 0;
    *(undefined4 *)(iVar1 + 8) = uVar6;
    *(undefined1 *)(param_3 + 3) = 0;
    *(int *)(iVar1 + 0x1c) = iVar1 + 0x24;
    if (puVar7 == puVar3) {
      uVar12 = param_3[10];
      uVar6 = param_3[0xb];
      *(undefined4 *)(iVar1 + 0x24) = *puVar3;
      uVar11 = param_3[0xc];
      *(undefined4 *)(iVar1 + 0x28) = uVar12;
      *(undefined4 *)(iVar1 + 0x2c) = uVar6;
      *(undefined4 *)(iVar1 + 0x30) = uVar11;
    }
    else {
      uVar6 = param_3[9];
      *(undefined4 **)(iVar1 + 0x1c) = puVar7;
      *(undefined4 *)(iVar1 + 0x24) = uVar6;
    }
    uVar6 = param_3[8];
    param_3[7] = puVar3;
    param_3[8] = 0;
    *(undefined1 *)(param_3 + 9) = 0;
    *(undefined4 *)(iVar1 + 0x20) = uVar6;
  }
  if (*(void **)this != param_2) {
    iVar1 = (int)*(void **)this + 0x34;
    uVar5 = (int)param_2 - iVar1;
    puVar13 = puVar2;
    while( true ) {
      puVar3 = (undefined4 *)(iVar1 + -0x28);
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = *(undefined4 *)(iVar1 + -0x34);
        puVar13[1] = puVar13 + 3;
        if (*(undefined4 **)(iVar1 + -0x30) == puVar3) {
          uVar11 = *(undefined4 *)(iVar1 + -0x24);
          uVar6 = *(undefined4 *)(iVar1 + -0x20);
          uVar12 = *(undefined4 *)(iVar1 + -0x1c);
          puVar13[3] = *puVar3;
          puVar13[4] = uVar11;
          puVar13[5] = uVar6;
          puVar13[6] = uVar12;
        }
        else {
          puVar13[1] = *(undefined4 **)(iVar1 + -0x30);
          puVar13[3] = *(undefined4 *)(iVar1 + -0x28);
        }
        puVar15 = (undefined4 *)(iVar1 + -0x10);
        puVar13[2] = *(undefined4 *)(iVar1 + -0x2c);
        *(undefined4 **)(iVar1 + -0x30) = puVar3;
        *(undefined4 *)(iVar1 + -0x2c) = 0;
        *(undefined1 *)(iVar1 + -0x28) = 0;
        puVar13[7] = puVar13 + 9;
        if (puVar15 == *(undefined4 **)(iVar1 + -0x18)) {
          uVar11 = *(undefined4 *)(iVar1 + -0xc);
          uVar12 = *(undefined4 *)(iVar1 + -8);
          uVar6 = *(undefined4 *)(iVar1 + -4);
          puVar13[9] = *puVar15;
          puVar13[10] = uVar11;
          puVar13[0xb] = uVar12;
          puVar13[0xc] = uVar6;
        }
        else {
          puVar13[7] = *(undefined4 **)(iVar1 + -0x18);
          puVar13[9] = *(undefined4 *)(iVar1 + -0x10);
        }
        puVar13[8] = *(undefined4 *)(iVar1 + -0x14);
        *(undefined4 **)(iVar1 + -0x18) = puVar15;
        *(undefined4 *)(iVar1 + -0x14) = 0;
        *(undefined1 *)(iVar1 + -0x10) = 0;
      }
      iVar1 = iVar1 + 0x34;
      if (puVar13 + 0xd == puVar2 + ((uVar5 >> 2) * 0x4ec4ec5 & 0x3fffffff) * 0xd + 0xd) break;
      puVar13 = puVar13 + 0xd;
    }
    puVar13 = puVar13 + 0x1a;
  }
  if (*(void **)(this + 4) != param_2) {
    iVar1 = (int)param_2 + 0x34;
    puVar3 = puVar13 + (((uint)((int)*(void **)(this + 4) - iVar1) >> 2) * 0x4ec4ec5 & 0x3fffffff) *
                       0xd + 0xd;
    do {
      puVar15 = (undefined4 *)(iVar1 + -0x28);
      if (puVar13 != (undefined4 *)0x0) {
        puVar7 = *(undefined4 **)(iVar1 + -0x30);
        *puVar13 = *(undefined4 *)(iVar1 + -0x34);
        puVar13[1] = puVar13 + 3;
        if (puVar7 == puVar15) {
          uVar11 = *(undefined4 *)(iVar1 + -0x24);
          uVar12 = *(undefined4 *)(iVar1 + -0x20);
          puVar13[3] = *puVar15;
          uVar6 = *(undefined4 *)(iVar1 + -0x1c);
          puVar13[4] = uVar11;
          puVar13[5] = uVar12;
          puVar13[6] = uVar6;
        }
        else {
          uVar6 = *(undefined4 *)(iVar1 + -0x28);
          puVar13[1] = puVar7;
          puVar13[3] = uVar6;
        }
        puVar10 = *(undefined4 **)(iVar1 + -0x18);
        puVar7 = (undefined4 *)(iVar1 + -0x10);
        *(undefined4 **)(iVar1 + -0x30) = puVar15;
        uVar6 = *(undefined4 *)(iVar1 + -0x2c);
        *(undefined1 *)(iVar1 + -0x28) = 0;
        *(undefined4 *)(iVar1 + -0x2c) = 0;
        puVar13[2] = uVar6;
        puVar13[7] = puVar13 + 9;
        if (puVar10 == puVar7) {
          uVar12 = *(undefined4 *)(iVar1 + -0xc);
          uVar11 = *(undefined4 *)(iVar1 + -8);
          puVar13[9] = *puVar7;
          uVar6 = *(undefined4 *)(iVar1 + -4);
          puVar13[10] = uVar12;
          puVar13[0xb] = uVar11;
          puVar13[0xc] = uVar6;
        }
        else {
          uVar6 = *(undefined4 *)(iVar1 + -0x10);
          puVar13[7] = puVar10;
          puVar13[9] = uVar6;
        }
        *(undefined4 **)(iVar1 + -0x18) = puVar7;
        *(undefined1 *)(iVar1 + -0x10) = 0;
        puVar13[8] = *(undefined4 *)(iVar1 + -0x14);
        *(undefined4 *)(iVar1 + -0x14) = 0;
      }
      puVar13 = puVar13 + 0xd;
      iVar1 = iVar1 + 0x34;
    } while (puVar13 != puVar3);
    param_2 = *(void **)(this + 4);
  }
  pvVar9 = *(void **)this;
  if (pvVar9 != param_2) {
    do {
      if (*(void **)((int)pvVar9 + 0x1c) != (void *)((int)pvVar9 + 0x24)) {
        operator_delete(*(void **)((int)pvVar9 + 0x1c));
      }
      puVar3 = (undefined4 *)((int)pvVar9 + 4);
      pvVar8 = (void *)((int)pvVar9 + 0xc);
      pvVar9 = (void *)((int)pvVar9 + 0x34);
      if ((void *)*puVar3 != pvVar8) {
        operator_delete((void *)*puVar3);
      }
    } while (param_2 != pvVar9);
    param_2 = *(void **)this;
  }
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 **)(this + 4) = puVar13;
  *(int *)(this + 8) = local_30;
  return;
}
