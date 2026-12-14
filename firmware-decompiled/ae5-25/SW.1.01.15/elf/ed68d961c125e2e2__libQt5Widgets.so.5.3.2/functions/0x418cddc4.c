// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_418cddb6、memcpy、FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418cddc4
// 地址：0x418cddc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cddc4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  size_t __n;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;

  puVar7 = (uint *)*param_1;
  uVar9 = *puVar7;
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((puVar7[2] & 0x7fffffff) == param_3) && (uVar9 < 2)) {
    if ((int)puVar7[1] < (int)param_2) {
      uVar9 = puVar7[3];
      for (puVar13 = (undefined4 *)(uVar9 + puVar7[1] * 0x10 + (int)puVar7);
          (undefined4 *)(uVar9 + param_2 * 0x10 + (int)puVar7) != puVar13; puVar13 = puVar13 + 4) {
        *puVar13 = 0xffffffff;
        puVar13[1] = 0xffffffff;
        puVar13[2] = 0;
        puVar13[3] = 0;
      }
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (uint *)FUN_418cddb6(param_3,param_4,param_3,puVar7[2] & 0x7fffffff,param_4);
    iVar4 = *param_1;
    iVar2 = *(int *)(iVar4 + 0xc);
    puVar13 = (undefined4 *)(iVar4 + iVar2);
    puVar7[1] = param_2;
    uVar6 = *(uint *)(iVar4 + 4);
    if ((int)param_2 <= (int)uVar6) {
      uVar6 = param_2;
    }
    puVar10 = (undefined4 *)(iVar4 + iVar2 + uVar6 * 0x10);
    puVar8 = (undefined4 *)((int)puVar7 + puVar7[3]);
    if (uVar9 < 2) {
      __n = (int)puVar10 - (int)puVar13;
      memcpy(puVar8,puVar13,__n);
    }
    else {
      puVar11 = puVar8;
      for (puVar12 = puVar13; puVar12 != puVar10; puVar12 = puVar12 + 4) {
        uVar5 = puVar12[2];
        uVar3 = puVar12[1];
        uVar1 = *puVar12;
        puVar11[3] = puVar12[3];
        puVar11[2] = uVar5;
        puVar11[1] = uVar3;
        *puVar11 = uVar1;
        puVar11 = puVar11 + 4;
      }
      __n = (int)puVar12 - (int)puVar13;
    }
    puVar8 = (undefined4 *)(__n + (int)puVar8);
    iVar2 = *param_1;
    if (*(int *)(iVar2 + 4) < (int)param_2) {
      uVar9 = puVar7[1];
      uVar6 = puVar7[3];
      for (; puVar8 != (undefined4 *)(uVar6 + uVar9 * 0x10 + (int)puVar7); puVar8 = puVar8 + 4) {
        *puVar8 = 0xffffffff;
        puVar8[1] = 0xffffffff;
        puVar8[2] = 0;
        puVar8[3] = 0;
      }
    }
    *(byte *)((int)puVar7 + 0xb) =
         *(byte *)((int)puVar7 + 0xb) & 0x7f | *(byte *)(iVar2 + 0xb) & 0x80;
  }
  if (puVar7 != (uint *)*param_1) {
    iVar2 = FUN_4186e0b6();
    if (iVar2 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,4);
    }
    *param_1 = (int)puVar7;
  }
  return;
}
