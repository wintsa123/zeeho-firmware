// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_415a44b8、FUN_414d7bbc、QArrayData::allocate、qBadAlloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415a4998
// 地址：0x415a4998
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a4998(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined1 *puVar5;
  void *__src;
  undefined1 *puVar6;
  int iVar7;
  void *pvVar8;
  size_t __n;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;

  puVar5 = (undefined1 *)*param_1;
  uVar11 = *(uint *)puVar5;
  if (param_3 == 0) {
    puVar5 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar5 + 8) & 0x7fffffff) == param_3) && (uVar11 < 2)) {
    puVar6 = (undefined1 *)
             (*(uint *)((int)puVar5 + 4) * 0x2c + *(uint *)((int)puVar5 + 0xc) + (int)puVar5);
    puVar12 = (undefined1 *)(param_2 * 0x2c + *(uint *)((int)puVar5 + 0xc) + (int)puVar5);
    if ((int)*(uint *)((int)puVar5 + 4) < (int)param_2) {
      for (; puVar12 != puVar6; puVar6 = puVar6 + 0x2c) {
        FUN_415a44b8(puVar6);
      }
    }
    else {
      for (; puVar6 != puVar12; puVar12 = puVar12 + 0x2c) {
        FUN_414d7bbc(puVar12 + 0x24);
      }
    }
    *(uint *)((int)puVar5 + 4) = param_2;
  }
  else {
    puVar5 = (undefined1 *)QArrayData::allocate(0x2c,4,param_3,param_4,param_1,param_2,param_3);
    if ((uint *)puVar5 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar7 = *param_1;
    *(uint *)((int)puVar5 + 4) = param_2;
    uVar2 = *(uint *)(iVar7 + 4);
    __src = (void *)(iVar7 + *(int *)(iVar7 + 0xc));
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    pvVar8 = (void *)(iVar7 + uVar2 * 0x2c + *(int *)(iVar7 + 0xc));
    puVar12 = (undefined1 *)((int)puVar5 + *(uint *)((int)puVar5 + 0xc));
    if (uVar11 < 2) {
      __n = (int)pvVar8 - (int)__src;
      puVar6 = puVar12 + __n;
      memcpy(puVar12,__src,__n);
      iVar4 = *param_1;
      iVar7 = *(int *)(iVar4 + 4);
      if ((int)param_2 < iVar7) {
        iVar1 = *(int *)(iVar4 + 0xc);
        for (iVar9 = param_2 * 0x2c + iVar1 + iVar4; iVar9 != iVar7 * 0x2c + iVar1 + iVar4;
            iVar9 = iVar9 + 0x2c) {
          FUN_414d7bbc(iVar9 + 0x24);
        }
      }
    }
    else {
      pvVar3 = __src;
      while (pvVar3 != pvVar8) {
        pvVar3 = (void *)((int)pvVar3 + 0x2c);
        FUN_415a46b8();
      }
      puVar6 = puVar12 + (((uint)((int)pvVar3 - (int)__src) >> 2) * 0x3a2e8ba3 & 0x3fffffff) * 0x2c;
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      uVar10 = *(uint *)((int)puVar5 + 0xc);
      uVar2 = *(uint *)((int)puVar5 + 4);
      for (; puVar6 != (undefined1 *)((int)puVar5 + uVar2 * 0x2c + uVar10); puVar6 = puVar6 + 0x2c)
      {
        FUN_415a44b8(puVar6);
      }
    }
    *(byte *)((int)puVar5 + 0xb) =
         *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((uint *)puVar5 != (uint *)*param_1) {
    iVar7 = FUN_414d5546();
    if (iVar7 == 0) {
      if ((param_3 == 0) || (1 < uVar11)) {
        FUN_4159fb2c();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x2c,4);
      }
    }
    *param_1 = (int)puVar5;
  }
  return;
}
