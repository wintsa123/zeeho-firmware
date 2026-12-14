// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_414fb042、qBadAlloc、memcpy、FUN_414d5546、FUN_414fb0be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414fb6d8
// 地址：0x414fb6d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414fb6d8(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  size_t __n;
  undefined4 *puVar9;
  undefined4 *puVar10;

  puVar6 = (undefined1 *)*param_1;
  uVar7 = *(uint *)puVar6;
  if (param_3 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar6 + 8) & 0x7fffffff) == param_3) && (uVar7 < 2)) {
    if ((int)*(uint *)((int)puVar6 + 4) < (int)param_2) {
      uVar7 = *(uint *)((int)puVar6 + 0xc);
      for (puVar10 = (undefined4 *)(uVar7 + *(uint *)((int)puVar6 + 4) * 8 + (int)puVar6);
          (undefined4 *)(uVar7 + param_2 * 8 + (int)puVar6) != puVar10; puVar10 = puVar10 + 2) {
        *puVar10 = 0;
        puVar10[1] = 0;
      }
    }
    *(uint *)((int)puVar6 + 4) = param_2;
  }
  else {
    puVar6 = (undefined1 *)FUN_414fb042(param_3,param_4);
    if ((uint *)puVar6 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar4 = *param_1;
    *(uint *)((int)puVar6 + 4) = param_2;
    uVar2 = *(uint *)(iVar4 + 4);
    puVar10 = (undefined4 *)(iVar4 + *(int *)(iVar4 + 0xc));
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    puVar5 = (undefined4 *)(iVar4 + *(int *)(iVar4 + 0xc) + uVar2 * 8);
    puVar9 = (undefined4 *)((int)puVar6 + *(uint *)((int)puVar6 + 0xc));
    if (uVar7 < 2) {
      __n = (int)puVar5 - (int)puVar10;
      memcpy(puVar9,puVar10,__n);
    }
    else {
      puVar3 = puVar9;
      for (puVar8 = puVar10; puVar8 != puVar5; puVar8 = puVar8 + 2) {
        uVar1 = *puVar8;
        puVar3[1] = puVar8[1];
        *puVar3 = uVar1;
        puVar3 = puVar3 + 2;
      }
      __n = (int)puVar8 - (int)puVar10;
    }
    iVar4 = *param_1;
    puVar9 = (undefined4 *)((int)puVar9 + __n);
    if (*(int *)(iVar4 + 4) < (int)param_2) {
      uVar7 = *(uint *)((int)puVar6 + 4);
      uVar2 = *(uint *)((int)puVar6 + 0xc);
      for (; puVar9 != (undefined4 *)(uVar2 + uVar7 * 8 + (int)puVar6); puVar9 = puVar9 + 2) {
        *puVar9 = 0;
        puVar9[1] = 0;
      }
    }
    *(byte *)((int)puVar6 + 0xb) =
         *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar4 + 0xb) & 0x80;
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar4 = FUN_414d5546();
    if (iVar4 == 0) {
      FUN_414fb0be(*param_1);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
