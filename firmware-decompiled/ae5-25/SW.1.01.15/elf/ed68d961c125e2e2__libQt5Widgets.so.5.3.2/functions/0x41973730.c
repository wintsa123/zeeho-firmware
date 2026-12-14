// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4195fe68、FUN_419735be、memcpy、FUN_4196003a、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41973730
// 地址：0x41973730
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973730(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  size_t __n;
  int iVar12;
  undefined4 *puVar13;
  void *__dest;
  undefined4 *puVar14;
  void *__src;

  uVar7 = 0;
  iVar9 = *param_1;
  uVar3 = *(uint *)(iVar9 + 8) & 0x7fffffff;
  if (((int)uVar3 < (int)param_2) ||
     (((-1 < *(char *)(iVar9 + 0xb) && ((int)param_2 < *(int *)(iVar9 + 4))) &&
      ((int)param_2 < (int)uVar3 >> 1)))) {
    uVar7 = 8;
    uVar3 = param_2;
  }
  puVar8 = (uint *)*param_1;
  uVar4 = *puVar8;
  if (uVar3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else if (((puVar8[2] & 0x7fffffff) == uVar3) && (uVar4 < 2)) {
    puVar13 = (undefined4 *)(puVar8[3] + puVar8[1] * 4 + (int)puVar8);
    puVar14 = (undefined4 *)(puVar8[3] + param_2 * 4 + (int)puVar8);
    if ((int)puVar8[1] < (int)param_2) {
      for (; puVar14 != puVar13; puVar13 = puVar13 + 1) {
        *puVar13 = &QListData::shared_null;
      }
    }
    else {
      for (; puVar14 != puVar13; puVar14 = puVar14 + 1) {
        FUN_4195fe68(puVar14,uVar7);
        uVar7 = extraout_r1;
      }
    }
    puVar8[1] = param_2;
  }
  else {
    puVar8 = (uint *)FUN_419735be(uVar3);
    iVar10 = *param_1;
    iVar9 = *(int *)(iVar10 + 0xc);
    __src = (void *)(iVar10 + iVar9);
    puVar8[1] = param_2;
    uVar2 = *(uint *)(iVar10 + 4);
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    pvVar11 = (void *)(iVar10 + iVar9 + uVar2 * 4);
    __dest = (void *)((int)puVar8 + puVar8[3]);
    if (uVar4 < 2) {
      __n = (int)pvVar11 - (int)__src;
      puVar14 = (undefined4 *)((int)__dest + __n);
      memcpy(__dest,__src,__n);
      iVar10 = *param_1;
      iVar9 = *(int *)(iVar10 + 4);
      if ((int)param_2 < iVar9) {
        iVar12 = *(int *)(iVar10 + 0xc);
        for (iVar1 = iVar12 + param_2 * 4 + iVar10; iVar1 != iVar12 + iVar9 * 4 + iVar10;
            iVar1 = iVar1 + 4) {
          FUN_4195fe68();
        }
      }
    }
    else {
      for (pvVar5 = __src; pvVar5 != pvVar11; pvVar5 = (void *)((int)pvVar5 + 4)) {
        FUN_4196003a();
      }
      puVar14 = (undefined4 *)((int)__dest + ((int)pvVar5 - (int)__src));
    }
    iVar9 = *param_1;
    if (*(int *)(iVar9 + 4) < (int)param_2) {
      uVar2 = puVar8[1];
      uVar6 = puVar8[3];
      for (; puVar14 != (undefined4 *)(uVar6 + uVar2 * 4 + (int)puVar8); puVar14 = puVar14 + 1) {
        *puVar14 = &QListData::shared_null;
      }
    }
    *(byte *)((int)puVar8 + 0xb) =
         *(byte *)((int)puVar8 + 0xb) & 0x7f | *(byte *)(iVar9 + 0xb) & 0x80;
  }
  if (puVar8 != (uint *)*param_1) {
    iVar9 = FUN_4186e0b6();
    if (iVar9 == 0) {
      if ((uVar3 == 0) || (1 < uVar4)) {
        FUN_41972fb4();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)puVar8;
  }
  return;
}
