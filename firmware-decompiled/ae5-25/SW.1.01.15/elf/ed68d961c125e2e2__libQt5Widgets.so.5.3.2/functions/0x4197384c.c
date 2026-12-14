// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4195fe68、FUN_419735be、memcpy、FUN_4196003a、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4197384c
// 地址：0x4197384c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197384c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  size_t __n;
  int iVar12;
  undefined4 *puVar13;
  void *__dest;
  undefined4 *puVar14;
  void *__src;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    if ((puVar3[2] & 0x7fffffff) != 0) {
      uVar6 = puVar3[2] & 0x7fffffff;
      uVar4 = puVar3[1];
      uVar9 = 0;
      puVar3 = (uint *)*param_1;
      uVar7 = *puVar3;
      if (uVar6 == 0) {
        puVar3 = &QArrayData::shared_null;
      }
      else if (((puVar3[2] & 0x7fffffff) == uVar6) && (uVar7 < 2)) {
        puVar13 = (undefined4 *)(puVar3[3] + puVar3[1] * 4 + (int)puVar3);
        puVar14 = (undefined4 *)(puVar3[3] + uVar4 * 4 + (int)puVar3);
        if ((int)puVar3[1] < (int)uVar4) {
          for (; puVar14 != puVar13; puVar13 = puVar13 + 1) {
            *puVar13 = &QListData::shared_null;
          }
        }
        else {
          for (; puVar14 != puVar13; puVar14 = puVar14 + 1) {
            FUN_4195fe68(puVar14,uVar9);
            uVar9 = extraout_r1;
          }
        }
        puVar3[1] = uVar4;
      }
      else {
        puVar3 = (uint *)FUN_419735be(uVar6);
        iVar10 = *param_1;
        iVar2 = *(int *)(iVar10 + 0xc);
        __src = (void *)(iVar10 + iVar2);
        puVar3[1] = uVar4;
        uVar5 = *(uint *)(iVar10 + 4);
        if ((int)uVar4 <= (int)uVar5) {
          uVar5 = uVar4;
        }
        pvVar11 = (void *)(iVar10 + iVar2 + uVar5 * 4);
        __dest = (void *)((int)puVar3 + puVar3[3]);
        if (uVar7 < 2) {
          __n = (int)pvVar11 - (int)__src;
          puVar14 = (undefined4 *)((int)__dest + __n);
          memcpy(__dest,__src,__n);
          iVar10 = *param_1;
          iVar2 = *(int *)(iVar10 + 4);
          if ((int)uVar4 < iVar2) {
            iVar12 = *(int *)(iVar10 + 0xc);
            for (iVar1 = iVar12 + uVar4 * 4 + iVar10; iVar1 != iVar12 + iVar2 * 4 + iVar10;
                iVar1 = iVar1 + 4) {
              FUN_4195fe68();
            }
          }
        }
        else {
          for (pvVar8 = __src; pvVar8 != pvVar11; pvVar8 = (void *)((int)pvVar8 + 4)) {
            FUN_4196003a();
          }
          puVar14 = (undefined4 *)((int)__dest + ((int)pvVar8 - (int)__src));
        }
        iVar2 = *param_1;
        if (*(int *)(iVar2 + 4) < (int)uVar4) {
          uVar4 = puVar3[1];
          uVar5 = puVar3[3];
          for (; puVar14 != (undefined4 *)(uVar5 + uVar4 * 4 + (int)puVar3); puVar14 = puVar14 + 1)
          {
            *puVar14 = &QListData::shared_null;
          }
        }
        *(byte *)((int)puVar3 + 0xb) =
             *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(iVar2 + 0xb) & 0x80;
      }
      if (puVar3 != (uint *)*param_1) {
        iVar2 = FUN_4186e0b6();
        if (iVar2 == 0) {
          if ((uVar6 == 0) || (1 < uVar7)) {
            FUN_41972fb4();
          }
          else {
            QArrayData::deallocate((QArrayData *)*param_1,4,4);
          }
        }
        *param_1 = (int)puVar3;
      }
      return;
    }
    iVar2 = FUN_419735be(0,2);
    *param_1 = iVar2;
  }
  return;
}
