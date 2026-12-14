// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4150a048、QArrayData::allocate、qBadAlloc、memcpy、FUN_41509f1e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158b448
// 地址：0x4158b448
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158b448(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  size_t __n;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined **ppuVar13;

  puVar5 = (undefined1 *)*param_1;
  uVar1 = *(uint *)puVar5;
  ppuVar13 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar5 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar5 + 8) & 0x7fffffff) == param_3) && (uVar1 < 2)) {
    puVar11 = (undefined4 *)
              (*(uint *)((int)puVar5 + 0xc) + *(uint *)((int)puVar5 + 4) * 8 + (int)puVar5);
    puVar6 = (undefined4 *)(*(uint *)((int)puVar5 + 0xc) + param_2 * 8 + (int)puVar5);
    if ((int)*(uint *)((int)puVar5 + 4) < (int)param_2) {
      for (; puVar11 != puVar6; puVar11 = puVar11 + 2) {
        *puVar11 = 0;
        puVar11[1] = QArrayData::shared_null;
      }
    }
    else {
      for (; puVar11 != puVar6; puVar6 = puVar6 + 2) {
        FUN_4150a048(puVar6 + 1);
      }
    }
    *(uint *)((int)puVar5 + 4) = param_2;
  }
  else {
    puVar5 = (undefined1 *)QArrayData::allocate(8,4,param_3,param_4,param_1,uVar1,param_3);
    if ((uint *)puVar5 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar8 = *param_1;
    *(uint *)((int)puVar5 + 4) = param_2;
    uVar2 = *(uint *)(iVar8 + 4);
    puVar6 = (undefined4 *)(*(uint *)((int)puVar5 + 0xc) + (int)puVar5);
    puVar11 = (undefined4 *)(iVar8 + *(int *)(iVar8 + 0xc));
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    puVar9 = (undefined4 *)(iVar8 + *(int *)(iVar8 + 0xc) + uVar2 * 8);
    puVar7 = puVar6;
    if (uVar1 < 2) {
      __n = (int)puVar9 - (int)puVar11;
      puVar7 = (undefined4 *)((int)puVar6 + __n);
      memcpy(puVar6,puVar11,__n);
      iVar3 = *param_1;
      iVar8 = *(int *)(iVar3 + 4);
      if ((int)param_2 < iVar8) {
        iVar10 = *(int *)(iVar3 + 0xc);
        for (iVar12 = iVar10 + param_2 * 8 + iVar3; iVar12 != iVar10 + iVar8 * 8 + iVar3;
            iVar12 = iVar12 + 8) {
          FUN_4150a048(iVar12 + 4);
        }
      }
    }
    else {
      for (; puVar11 != puVar9; puVar11 = puVar11 + 2) {
        *puVar7 = *puVar11;
        FUN_41509f1e(puVar7 + 1,puVar11 + 1);
        puVar7 = puVar7 + 2;
      }
    }
    iVar8 = *param_1;
    if (*(int *)(iVar8 + 4) < (int)param_2) {
      uVar2 = *(uint *)((int)puVar5 + 4);
      uVar4 = *(uint *)((int)puVar5 + 0xc);
      for (; puVar7 != (undefined4 *)(uVar4 + uVar2 * 8 + (int)puVar5); puVar7 = puVar7 + 2) {
        *puVar7 = 0;
        puVar7[1] = ppuVar13[0xb0b];
      }
    }
    *(byte *)((int)puVar5 + 0xb) =
         *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar8 + 0xb) & 0x80;
  }
  if ((uint *)puVar5 != (uint *)*param_1) {
    iVar8 = FUN_414d5546();
    if (iVar8 == 0) {
      if ((param_3 == 0) || (1 < uVar1)) {
        FUN_41587a5a();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,4);
      }
    }
    *param_1 = (int)puVar5;
  }
  return;
}
