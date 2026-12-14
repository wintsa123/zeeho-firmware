// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151c9a8、qBadAlloc、FUN_414d5546、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151cbb4
// 地址：0x4151cbb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151cbb4(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  uVar5 = 0;
  iVar7 = *param_1;
  uVar2 = *(uint *)(iVar7 + 8) & 0x7fffffff;
  if (((int)uVar2 < (int)param_2) ||
     (((-1 < *(char *)(iVar7 + 0xb) && ((int)param_2 < *(int *)(iVar7 + 4))) &&
      ((int)param_2 < (int)uVar2 >> 1)))) {
    uVar5 = 8;
    uVar2 = param_2;
  }
  if (uVar2 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else {
    puVar6 = (undefined1 *)*param_1;
    uVar3 = *(uint *)((int)puVar6 + 8) & 0x7fffffff;
    if ((uVar3 == uVar2) && (uVar3 = *(uint *)puVar6, uVar3 < 2)) {
      if ((int)*(uint *)((int)puVar6 + 4) < (int)param_2) {
        uVar2 = *(uint *)((int)puVar6 + 0xc);
        for (puVar8 = (undefined4 *)(uVar2 + *(uint *)((int)puVar6 + 4) * 4 + (int)puVar6);
            (undefined4 *)(uVar2 + param_2 * 4 + (int)puVar6) != puVar8; puVar8 = puVar8 + 1) {
          *puVar8 = 0;
        }
      }
      *(uint *)((int)puVar6 + 4) = param_2;
    }
    else {
      puVar6 = (undefined1 *)FUN_4151c9a8(uVar2,uVar5,uVar2,uVar3,uVar5);
      if ((uint *)puVar6 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar7 = *param_1;
      *(uint *)((int)puVar6 + 4) = param_2;
      uVar2 = *(uint *)(iVar7 + 4);
      puVar8 = (undefined4 *)(iVar7 + *(int *)(iVar7 + 0xc));
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      uVar3 = *(uint *)((int)puVar6 + 0xc);
      puVar4 = (undefined4 *)(*(int *)(iVar7 + 0xc) + uVar2 * 4 + iVar7);
      puVar9 = (undefined4 *)(uVar3 + (int)puVar6);
      for (puVar1 = puVar8; puVar4 != puVar1; puVar1 = puVar1 + 1) {
        *puVar9 = *puVar1;
        puVar9 = puVar9 + 1;
      }
      puVar8 = (undefined4 *)(((int)puVar4 - (int)puVar8) + (int)(uVar3 + (int)puVar6));
      if (*(int *)(iVar7 + 4) < (int)param_2) {
        uVar2 = *(uint *)((int)puVar6 + 4);
        uVar3 = *(uint *)((int)puVar6 + 0xc);
        for (; puVar8 != (undefined4 *)(uVar3 + uVar2 * 4 + (int)puVar6); puVar8 = puVar8 + 1) {
          *puVar8 = 0;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar7 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar7 = FUN_414d5546();
    if (iVar7 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,4,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
