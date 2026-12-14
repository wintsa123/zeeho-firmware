// 功能：实现 qtVectorPathForPath：处理相关业务逻辑；调用 operator_new、FUN_41b7cafc、FUN_41b7cb26，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qtVectorPathForPath
// 地址：0x41b7bbc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qtVectorPathForPath(QPainterPath const&) */

int qtVectorPathForPath(QPainterPath *param_1)

{
  byte bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined4 uVar15;

  iVar7 = *(int *)param_1;
  if (*(int *)(iVar7 + 0x34) == 0) {
    pvVar2 = operator_new(0x850);
    iVar8 = *(int *)(iVar7 + 0xc);
    bVar1 = *(byte *)(iVar7 + 0x30);
    FUN_41b7cafc(pvVar2,*(undefined4 *)(*(int *)(iVar7 + 4) + 4));
    FUN_41b7cb26((int)pvVar2 + 0x410,*(int *)(*(int *)(iVar7 + 4) + 4) << 1);
    iVar12 = *(int *)(iVar7 + 4);
    iVar9 = *(int *)((int)pvVar2 + 8);
    iVar13 = *(int *)((int)pvVar2 + 0x418);
    bVar14 = true;
    *(undefined4 *)((int)pvVar2 + 0x820) = 0;
    for (uVar5 = 0; uVar6 = *(uint *)((int)pvVar2 + 0x820), (int)uVar5 < *(int *)(iVar12 + 4);
        uVar5 = uVar5 + 1) {
      puVar11 = (undefined4 *)(iVar13 + uVar5 * 8);
      puVar3 = (undefined4 *)(uVar5 * 0xc + *(int *)(iVar12 + 0xc) + iVar12);
      uVar15 = *puVar3;
      uVar10 = puVar3[2];
      *(uint *)(iVar9 + uVar5 * 4) = uVar10;
      *puVar11 = uVar15;
      iVar4 = puVar3[2];
      puVar11[1] = puVar3[1];
      if (iVar4 == 2) {
        *(uint *)((int)pvVar2 + 0x820) = uVar6 | 4;
      }
      if (bVar14) {
        bVar14 = (uVar5 & 1) == uVar10;
      }
    }
    if (iVar8 == 1) {
      uVar6 = uVar6 | 0x2000;
    }
    else {
      uVar6 = uVar6 | 0x1000;
    }
    if (bVar14) {
      uVar6 = uVar6 | 8;
    }
    else if ((int)((uint)bVar1 << 0x1c) < 0) {
      uVar6 = uVar6 | 1;
    }
    else {
      uVar6 = uVar6 | 3;
    }
    *(uint *)((int)pvVar2 + 0x820) = uVar6;
    uVar15 = *(undefined4 *)(iVar12 + 4);
    *(int *)((int)pvVar2 + 0x828) = iVar9;
    *(int *)((int)pvVar2 + 0x82c) = iVar13;
    *(undefined4 *)((int)pvVar2 + 0x830) = uVar15;
    *(undefined4 *)((int)pvVar2 + 0x834) = *(undefined4 *)((int)pvVar2 + 0x820);
    *(void **)(iVar7 + 0x34) = pvVar2;
  }
  return *(int *)(iVar7 + 0x34) + 0x828;
}
