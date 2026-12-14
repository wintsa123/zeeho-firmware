// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41506d0e、FUN_4150a2e6、QArrayData::allocate、qBadAlloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150a8a8
// 地址：0x4150a8a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150a8a8(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  void *__src;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  void *pvVar6;
  size_t __n;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;

  puVar4 = (undefined1 *)*param_1;
  uVar11 = *(uint *)puVar4;
  if (param_3 == 0) {
    puVar4 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar4 + 8) & 0x7fffffff) == param_3) && (uVar11 < 2)) {
    puVar10 = (undefined1 *)
              (*(uint *)((int)puVar4 + 0xc) + *(uint *)((int)puVar4 + 4) * 0x10 + (int)puVar4);
    puVar9 = (undefined1 *)(*(uint *)((int)puVar4 + 0xc) + param_2 * 0x10 + (int)puVar4);
    if ((int)*(uint *)((int)puVar4 + 4) < (int)param_2) {
      for (; puVar10 != puVar9; puVar10 = puVar10 + 0x10) {
        FUN_41506d0e(puVar10);
      }
    }
    else {
      for (; puVar10 != puVar9; puVar9 = puVar9 + 0x10) {
        FUN_4150a2e6(puVar9);
      }
    }
    *(uint *)((int)puVar4 + 4) = param_2;
  }
  else {
    puVar4 = (undefined1 *)QArrayData::allocate(0x10,4,param_3,param_4,param_1,param_2,param_3);
    if ((uint *)puVar4 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar5 = *param_1;
    *(uint *)((int)puVar4 + 4) = param_2;
    uVar2 = *(uint *)(iVar5 + 4);
    puVar9 = (undefined1 *)(*(uint *)((int)puVar4 + 0xc) + (int)puVar4);
    __src = (void *)(iVar5 + *(int *)(iVar5 + 0xc));
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    pvVar6 = (void *)(iVar5 + *(int *)(iVar5 + 0xc) + uVar2 * 0x10);
    if (uVar11 < 2) {
      __n = (int)pvVar6 - (int)__src;
      puVar10 = puVar9 + __n;
      memcpy(puVar9,__src,__n);
      iVar3 = *param_1;
      iVar5 = *(int *)(iVar3 + 4);
      puVar9 = puVar10;
      if ((int)param_2 < iVar5) {
        iVar7 = *(int *)(iVar3 + 0xc);
        for (iVar1 = iVar7 + param_2 * 0x10 + iVar3; iVar1 != iVar7 + iVar5 * 0x10 + iVar3;
            iVar1 = iVar1 + 0x10) {
          FUN_4150a2e6();
        }
      }
    }
    else {
      for (; __src != pvVar6; __src = (void *)((int)__src + 0x10)) {
        puVar10 = puVar9 + 0x10;
        FUN_4150a874(puVar9);
        puVar9 = puVar10;
      }
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      uVar2 = *(uint *)((int)puVar4 + 4);
      uVar8 = *(uint *)((int)puVar4 + 0xc);
      for (; puVar9 != (undefined1 *)(uVar8 + uVar2 * 0x10 + (int)puVar4); puVar9 = puVar9 + 0x10) {
        FUN_41506d0e();
      }
    }
    *(byte *)((int)puVar4 + 0xb) =
         *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((uint *)*param_1 != (uint *)puVar4) {
    iVar5 = FUN_414d5546();
    if (iVar5 == 0) {
      if ((param_3 == 0) || (1 < uVar11)) {
        FUN_41506ce0();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,4);
      }
    }
    *param_1 = (int)puVar4;
  }
  return;
}
