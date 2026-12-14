// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41873d40、QArrayData::allocate、memcpy、FUN_41873a58、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41922664
// 地址：0x41922664
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41922664(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *__src;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  void *pvVar9;
  size_t __n;
  undefined4 *puVar10;
  uint uVar11;
  void *__dest;
  int iVar12;
  undefined4 *puVar13;

  puVar7 = (uint *)*param_1;
  uVar11 = *puVar7;
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((puVar7[2] & 0x7fffffff) == param_3) && (uVar11 < 2)) {
    puVar13 = (undefined4 *)(puVar7[3] + puVar7[1] * 4 + (int)puVar7);
    puVar10 = (undefined4 *)(puVar7[3] + param_2 * 4 + (int)puVar7);
    if ((int)puVar7[1] < (int)param_2) {
      for (; puVar10 != puVar13; puVar13 = puVar13 + 1) {
        *puVar13 = &QListData::shared_null;
      }
    }
    else {
      for (; puVar13 != puVar10; puVar10 = puVar10 + 1) {
        FUN_41873d40(puVar10);
      }
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (uint *)QArrayData::allocate(4,4,param_3);
    iVar8 = *param_1;
    iVar1 = *(int *)(iVar8 + 0xc);
    __src = (void *)(iVar8 + iVar1);
    puVar7[1] = param_2;
    uVar4 = *(uint *)(iVar8 + 4);
    if ((int)param_2 <= (int)uVar4) {
      uVar4 = param_2;
    }
    pvVar9 = (void *)(iVar8 + iVar1 + uVar4 * 4);
    __dest = (void *)((int)puVar7 + puVar7[3]);
    if (uVar11 < 2) {
      __n = (int)pvVar9 - (int)__src;
      puVar10 = (undefined4 *)((int)__dest + __n);
      memcpy(__dest,__src,__n);
      iVar8 = *param_1;
      iVar1 = *(int *)(iVar8 + 4);
      if ((int)param_2 < iVar1) {
        iVar3 = *(int *)(iVar8 + 0xc);
        for (iVar12 = iVar3 + param_2 * 4 + iVar8; iVar12 != iVar3 + iVar1 * 4 + iVar8;
            iVar12 = iVar12 + 4) {
          FUN_41873d40(iVar12);
        }
      }
    }
    else {
      pvVar5 = __dest;
      for (pvVar2 = __src; pvVar2 != pvVar9; pvVar2 = (void *)((int)pvVar2 + 4)) {
        FUN_41873a58(pvVar5);
        pvVar5 = (void *)((int)pvVar5 + 4);
      }
      puVar10 = (undefined4 *)((int)__dest + ((int)pvVar2 - (int)__src));
    }
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 4) < (int)param_2) {
      uVar4 = puVar7[1];
      uVar6 = puVar7[3];
      for (; puVar10 != (undefined4 *)(uVar6 + uVar4 * 4 + (int)puVar7); puVar10 = puVar10 + 1) {
        *puVar10 = &QListData::shared_null;
      }
    }
    *(byte *)((int)puVar7 + 0xb) =
         *(byte *)((int)puVar7 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
  }
  if (puVar7 != (uint *)*param_1) {
    iVar1 = FUN_4186e0b6();
    if (iVar1 == 0) {
      if ((param_3 == 0) || (1 < uVar11)) {
        FUN_41921d24();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)puVar7;
  }
  return;
}
