// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41580324、QArrayData::allocate、qBadAlloc、memcpy、FUN_415800e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41580564
// 地址：0x41580564
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41580564(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  void *__src;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  void *pvVar8;
  size_t __n;
  int iVar9;
  undefined **ppuVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  puVar6 = (undefined1 *)*param_1;
  uVar2 = *(uint *)puVar6;
  ppuVar10 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar6 + 8) & 0x7fffffff) == param_3) && (uVar2 < 2)) {
    puVar12 = (undefined4 *)
              (*(uint *)((int)puVar6 + 0xc) + *(uint *)((int)puVar6 + 4) * 4 + (int)puVar6);
    puVar11 = (undefined4 *)(*(uint *)((int)puVar6 + 0xc) + param_2 * 4 + (int)puVar6);
    if ((int)*(uint *)((int)puVar6 + 4) < (int)param_2) {
      for (; puVar11 != puVar12; puVar12 = puVar12 + 1) {
        *puVar12 = QArrayData::shared_null;
      }
    }
    else {
      for (; puVar12 != puVar11; puVar11 = puVar11 + 1) {
        FUN_41580324();
      }
    }
    *(uint *)((int)puVar6 + 4) = param_2;
  }
  else {
    puVar6 = (undefined1 *)QArrayData::allocate(4,4,param_3,param_4,uVar2,param_2,param_3);
    if ((uint *)puVar6 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar7 = *param_1;
    *(uint *)((int)puVar6 + 4) = param_2;
    uVar3 = *(uint *)(iVar7 + 4);
    __src = (void *)(iVar7 + *(int *)(iVar7 + 0xc));
    if ((int)param_2 <= (int)uVar3) {
      uVar3 = param_2;
    }
    pvVar8 = (void *)(iVar7 + *(int *)(iVar7 + 0xc) + uVar3 * 4);
    puVar11 = (undefined4 *)((int)puVar6 + *(uint *)((int)puVar6 + 0xc));
    if (uVar2 < 2) {
      __n = (int)pvVar8 - (int)__src;
      puVar12 = (undefined4 *)((int)puVar11 + __n);
      memcpy(puVar11,__src,__n);
      iVar4 = *param_1;
      iVar7 = *(int *)(iVar4 + 4);
      puVar11 = puVar12;
      if ((int)param_2 < iVar7) {
        iVar9 = *(int *)(iVar4 + 0xc);
        for (iVar1 = iVar9 + param_2 * 4 + iVar4; iVar1 != iVar9 + iVar7 * 4 + iVar4;
            iVar1 = iVar1 + 4) {
          FUN_41580324();
        }
      }
    }
    else {
      for (; __src != pvVar8; __src = (void *)((int)__src + 4)) {
        puVar12 = puVar11 + 1;
        FUN_415800e8(puVar11);
        puVar11 = puVar12;
      }
    }
    iVar7 = *param_1;
    if (*(int *)(iVar7 + 4) < (int)param_2) {
      uVar3 = *(uint *)((int)puVar6 + 4);
      uVar5 = *(uint *)((int)puVar6 + 0xc);
      for (; puVar11 != (undefined4 *)(uVar5 + uVar3 * 4 + (int)puVar6); puVar11 = puVar11 + 1) {
        *puVar11 = ppuVar10[0xb0b];
      }
    }
    *(byte *)((int)puVar6 + 0xb) =
         *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar7 + 0xb) & 0x80;
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar7 = FUN_414d5546();
    if (iVar7 == 0) {
      if ((param_3 == 0) || (1 < uVar2)) {
        FUN_4157d68c();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)puVar6;
  }
  return;
}
