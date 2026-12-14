// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b31328、FUN_41b34488、FUN_41b3456a、memcpy、FUN_41b34576，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b34664
// 地址：0x41b34664
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b34664(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint extraout_r2;
  uint uVar4;
  void *pvVar5;
  uint extraout_r3;
  void *__src;
  int iVar6;
  void *pvVar7;
  size_t __n;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  void *__dest;
  int *piVar11;
  uint uVar12;
  uint uVar13;

  puVar9 = (uint *)*param_1;
  uVar10 = *puVar9;
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((puVar9[2] & 0x7fffffff) == param_3) && (uVar10 < 2)) {
    uVar8 = puVar9[1];
    uVar4 = puVar9[3];
    iVar6 = uVar8 * 0x9c + uVar4 + (int)puVar9;
    iVar2 = param_2 * 0x9c + uVar4 + (int)puVar9;
    piVar11 = param_1;
    uVar12 = param_2;
    uVar13 = param_3;
    if ((int)uVar8 < (int)param_2) {
      for (; iVar2 != iVar6; iVar6 = iVar6 + 0x9c) {
        FUN_41b31328(iVar6,param_4,uVar4,uVar8,piVar11,uVar12,uVar13);
        param_4 = extraout_r1;
        uVar4 = extraout_r2;
        uVar8 = extraout_r3;
      }
    }
    else {
      for (; iVar6 != iVar2; iVar2 = iVar2 + 0x9c) {
        FUN_41b34488(iVar2);
      }
    }
    puVar9[1] = param_2;
  }
  else {
    puVar9 = (uint *)FUN_41b3456a(param_3);
    iVar6 = *param_1;
    iVar2 = *(int *)(iVar6 + 0xc);
    __src = (void *)(iVar6 + iVar2);
    puVar9[1] = param_2;
    uVar4 = *(uint *)(iVar6 + 4);
    if ((int)param_2 <= (int)uVar4) {
      uVar4 = param_2;
    }
    pvVar7 = (void *)(iVar6 + uVar4 * 0x9c + iVar2);
    __dest = (void *)((int)puVar9 + puVar9[3]);
    if (uVar10 < 2) {
      __n = (int)pvVar7 - (int)__src;
      pvVar7 = (void *)((int)__dest + __n);
      memcpy(__dest,__src,__n);
      iVar2 = *param_1;
      iVar6 = *(int *)(iVar2 + 4);
      if ((int)param_2 < iVar6) {
        iVar3 = *(int *)(iVar2 + 0xc);
        for (iVar1 = param_2 * 0x9c + iVar3 + iVar2; iVar1 != iVar6 * 0x9c + iVar3 + iVar2;
            iVar1 = iVar1 + 0x9c) {
          FUN_41b34488();
        }
      }
    }
    else {
      pvVar5 = __src;
      while (pvVar5 != pvVar7) {
        pvVar5 = (void *)((int)pvVar5 + 0x9c);
        FUN_41b34576();
      }
      pvVar7 = (void *)((int)__dest +
                       (((uint)((int)pvVar5 - (int)__src) >> 2) * 0x16f96f97 & 0x3fffffff) * 0x9c);
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      uVar8 = puVar9[3];
      uVar4 = puVar9[1];
      for (; pvVar7 != (void *)((int)puVar9 + uVar4 * 0x9c + uVar8);
          pvVar7 = (void *)((int)pvVar7 + 0x9c)) {
        FUN_41b31328(pvVar7);
      }
    }
    *(byte *)((int)puVar9 + 0xb) =
         *(byte *)((int)puVar9 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar9 != (uint *)*param_1) {
    iVar2 = FUN_41ad6ab4();
    if (iVar2 == 0) {
      if ((param_3 == 0) || (1 < uVar10)) {
        FUN_41b31ec4();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x9c,4);
      }
    }
    *param_1 = (int)puVar9;
  }
  return;
}
