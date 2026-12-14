// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、QArrayData::allocate、qBadAlloc、FUN_41517562、FUN_414d5546，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41517588
// 地址：0x41517588
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41517588(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined **ppuVar8;
  int iVar9;
  int iVar10;

  ppuVar8 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else {
    puVar6 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar6 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar6 < 2)) {
      puVar7 = (undefined4 *)
               ((int)puVar6 + *(uint *)((int)puVar6 + 0xc) + *(uint *)((int)puVar6 + 4) * 0x20);
      puVar5 = (undefined4 *)(*(uint *)((int)puVar6 + 0xc) + param_2 * 0x20 + (int)puVar6);
      if ((int)*(uint *)((int)puVar6 + 4) < (int)param_2) {
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        for (; puVar5 != puVar7; puVar7 = puVar7 + 8) {
          *puVar7 = 0;
          puVar7[1] = uVar1;
          puVar7[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar7[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar7[4] = 0;
          puVar7[5] = uVar1;
          puVar7[6] = 0;
          puVar7[7] = uVar1;
          *puVar7 = QArrayData::shared_null;
        }
      }
      else {
        for (; puVar7 != puVar5; puVar5 = puVar5 + 8) {
          FUN_414d7bdc(puVar5);
        }
      }
      *(uint *)((int)puVar6 + 4) = param_2;
    }
    else {
      puVar6 = (undefined1 *)QArrayData::allocate(0x20,8,param_3,param_4,param_1,param_2,param_3);
      if ((uint *)puVar6 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar4 = *param_1;
      *(uint *)((int)puVar6 + 4) = param_2;
      uVar2 = *(uint *)(iVar4 + 4);
      iVar9 = iVar4 + *(int *)(iVar4 + 0xc);
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      iVar4 = iVar4 + *(int *)(iVar4 + 0xc) + uVar2 * 0x20;
      uVar2 = *(uint *)((int)puVar6 + 0xc);
      for (iVar10 = iVar9; iVar4 != iVar10; iVar10 = iVar10 + 0x20) {
        FUN_41517562();
      }
      iVar10 = *param_1;
      puVar5 = (undefined4 *)((int)puVar6 + (iVar4 - iVar9) + uVar2);
      if (*(int *)(iVar10 + 4) < (int)param_2) {
        uVar2 = *(uint *)((int)puVar6 + 4);
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar3 = *(uint *)((int)puVar6 + 0xc);
        for (; puVar5 != (undefined4 *)(uVar3 + uVar2 * 0x20 + (int)puVar6); puVar5 = puVar5 + 8) {
          *puVar5 = 0;
          puVar5[1] = uVar1;
          puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar5[4] = 0;
          puVar5[5] = uVar1;
          puVar5[6] = 0;
          puVar5[7] = uVar1;
          *puVar5 = ppuVar8[0xb0b];
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar10 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar4 = FUN_414d5546();
    if (iVar4 == 0) {
      FUN_41516304(*param_1);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
