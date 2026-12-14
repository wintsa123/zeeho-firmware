// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4150a05e、QArrayData::allocate、qBadAlloc、memcpy、FUN_4150acb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150ad08
// 地址：0x4150ad08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150ad08(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  void *__src;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  size_t __n;
  undefined **ppuVar10;
  void *__dest;
  void *pvVar11;

  puVar8 = (undefined1 *)*param_1;
  uVar4 = *(uint *)puVar8;
  ppuVar10 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar8 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar8 + 8) & 0x7fffffff) == param_3) && (uVar4 < 2)) {
    iVar5 = *(uint *)((int)puVar8 + 4) * 0x14 + *(uint *)((int)puVar8 + 0xc) + (int)puVar8;
    iVar1 = param_2 * 0x14 + *(uint *)((int)puVar8 + 0xc) + (int)puVar8;
    if ((int)*(uint *)((int)puVar8 + 4) < (int)param_2) {
      for (; iVar1 != iVar5; iVar5 = iVar5 + 0x14) {
        *(undefined1 **)(iVar5 + 8) = QArrayData::shared_null;
        *(undefined1 **)(iVar5 + 0xc) = QMapDataBase::shared_null;
        *(undefined1 **)(iVar5 + 0x10) = QMapDataBase::shared_null;
      }
    }
    else {
      for (; iVar5 != iVar1; iVar1 = iVar1 + 0x14) {
        FUN_4150a05e();
      }
    }
    *(uint *)((int)puVar8 + 4) = param_2;
  }
  else {
    puVar8 = (undefined1 *)QArrayData::allocate(0x14,4,param_3,param_4,uVar4,param_2,param_3);
    if ((uint *)puVar8 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar9 = *param_1;
    iVar5 = 0x14;
    *(uint *)((int)puVar8 + 4) = param_2;
    iVar7 = *(int *)(iVar9 + 4);
    iVar1 = *(int *)(iVar9 + 0xc);
    __src = (void *)(iVar9 + iVar1);
    if (iVar7 < (int)param_2) {
      iVar5 = iVar7 * 0x14 + iVar1;
    }
    if ((int)param_2 <= iVar7) {
      iVar5 = iVar5 * param_2 + iVar1;
    }
    __dest = (void *)((int)puVar8 + *(uint *)((int)puVar8 + 0xc));
    if (uVar4 < 2) {
      __n = (iVar9 + iVar5) - (int)__src;
      pvVar11 = (void *)((int)__dest + __n);
      memcpy(__dest,__src,__n);
      iVar1 = *param_1;
      iVar5 = *(int *)(iVar1 + 4);
      __dest = pvVar11;
      if ((int)param_2 < iVar5) {
        iVar9 = *(int *)(iVar1 + 0xc);
        for (iVar7 = param_2 * 0x14 + iVar9 + iVar1; iVar7 != iVar5 * 0x14 + iVar9 + iVar1;
            iVar7 = iVar7 + 0x14) {
          FUN_4150a05e();
        }
      }
    }
    else {
      for (; __src != (void *)(iVar9 + iVar5); __src = (void *)((int)__src + 0x14)) {
        pvVar11 = (void *)((int)__dest + 0x14);
        FUN_4150acb8(__dest);
        __dest = pvVar11;
      }
    }
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 4) < (int)param_2) {
      uVar6 = *(uint *)((int)puVar8 + 4);
      uVar2 = *(uint *)((int)puVar8 + 0xc);
      for (; __dest != (void *)(uVar6 * 0x14 + uVar2 + (int)puVar8);
          __dest = (void *)((int)__dest + 0x14)) {
        *(undefined **)((int)__dest + 8) = ppuVar10[0xb0b];
        puVar3 = ppuVar10[0xa39];
        *(undefined **)((int)__dest + 0xc) = puVar3;
        *(undefined **)((int)__dest + 0x10) = puVar3;
      }
    }
    *(byte *)((int)puVar8 + 0xb) =
         *(byte *)((int)puVar8 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
  }
  if ((uint *)puVar8 != (uint *)*param_1) {
    iVar1 = FUN_414d5546();
    if (iVar1 == 0) {
      if ((param_3 == 0) || (1 < uVar4)) {
        FUN_415069d8();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x14,4);
      }
    }
    *param_1 = (int)puVar8;
  }
  return;
}
