// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、QArrayData::allocate、qBadAlloc、FUN_414d5462、FUN_414d5546，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4156f7a4
// 地址：0x4156f7a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156f7a4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  ppuVar7 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar5 = QArrayData::shared_null;
  }
  else {
    puVar5 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar5 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar5 < 2)) {
      puVar8 = (undefined4 *)
               (*(uint *)((int)puVar5 + 0xc) + *(uint *)((int)puVar5 + 4) * 8 + (int)puVar5);
      puVar9 = (undefined4 *)(*(uint *)((int)puVar5 + 0xc) + param_2 * 8 + (int)puVar5);
      if ((int)*(uint *)((int)puVar5 + 4) < (int)param_2) {
        for (; puVar8 != puVar9; puVar8 = puVar8 + 2) {
          *puVar8 = QArrayData::shared_null;
          puVar8[1] = 0xffffffff;
        }
      }
      else {
        for (; puVar8 != puVar9; puVar9 = puVar9 + 2) {
          FUN_414d7bdc(puVar9);
        }
      }
      *(uint *)((int)puVar5 + 4) = param_2;
    }
    else {
      puVar5 = (undefined1 *)QArrayData::allocate(8,4,param_3,param_4,param_1,param_2,param_3);
      if ((uint *)puVar5 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar6 = *param_1;
      *(uint *)((int)puVar5 + 4) = param_2;
      iVar3 = *(int *)(iVar6 + 4);
      iVar1 = *(int *)(iVar6 + 0xc);
      puVar9 = (undefined4 *)(iVar6 + iVar1);
      if (iVar3 < (int)param_2) {
        iVar1 = iVar1 + iVar3 * 8;
      }
      uVar4 = *(uint *)((int)puVar5 + 0xc);
      if ((int)param_2 <= iVar3) {
        iVar1 = iVar1 + param_2 * 8;
      }
      puVar8 = (undefined4 *)((int)puVar5 + uVar4);
      for (puVar10 = puVar9; (undefined4 *)(iVar6 + iVar1) != puVar10; puVar10 = puVar10 + 2) {
        *puVar8 = *puVar10;
        puVar8 = puVar8 + 2;
        FUN_414d5462();
        puVar8[-1] = puVar10[1];
      }
      iVar3 = *param_1;
      puVar9 = (undefined4 *)((int)((int)puVar5 + uVar4) + ((iVar6 + iVar1) - (int)puVar9));
      if (*(int *)(iVar3 + 4) < (int)param_2) {
        uVar4 = *(uint *)((int)puVar5 + 4);
        uVar2 = *(uint *)((int)puVar5 + 0xc);
        for (; puVar9 != (undefined4 *)(uVar2 + uVar4 * 8 + (int)puVar5); puVar9 = puVar9 + 2) {
          *puVar9 = ppuVar7[0xb0b];
          puVar9[1] = 0xffffffff;
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar5 != (uint *)*param_1) {
    iVar1 = FUN_414d5546();
    if (iVar1 == 0) {
      FUN_4156b6f0(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
