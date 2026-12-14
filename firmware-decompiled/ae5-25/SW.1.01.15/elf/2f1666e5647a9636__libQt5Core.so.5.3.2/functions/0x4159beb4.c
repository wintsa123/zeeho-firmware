// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4159bea6、qBadAlloc、memcpy、FUN_414d5546、FUN_4159be9e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4159beb4
// 地址：0x4159beb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159beb4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  size_t __n;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  puVar6 = (undefined1 *)*param_1;
  uVar7 = *(uint *)puVar6;
  if (param_3 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar6 + 8) & 0x7fffffff) == param_3) && (uVar7 < 2)) {
    if ((int)*(uint *)((int)puVar6 + 4) < (int)param_2) {
      uVar7 = *(uint *)((int)puVar6 + 0xc);
      for (puVar11 = (undefined4 *)(*(uint *)((int)puVar6 + 4) * 0xc + uVar7 + (int)puVar6);
          (undefined4 *)(param_2 * 0xc + uVar7 + (int)puVar6) != puVar11; puVar11 = puVar11 + 3) {
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
      }
    }
    *(uint *)((int)puVar6 + 4) = param_2;
  }
  else {
    puVar6 = (undefined1 *)FUN_4159bea6(param_3,param_4);
    if ((uint *)puVar6 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar4 = *param_1;
    *(uint *)((int)puVar6 + 4) = param_2;
    uVar2 = *(uint *)(iVar4 + 4);
    puVar11 = (undefined4 *)(iVar4 + *(int *)(iVar4 + 0xc));
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    puVar5 = (undefined4 *)(iVar4 + uVar2 * 0xc + *(int *)(iVar4 + 0xc));
    puVar9 = (undefined4 *)((int)puVar6 + *(uint *)((int)puVar6 + 0xc));
    if (uVar7 < 2) {
      __n = (int)puVar5 - (int)puVar11;
      memcpy(puVar9,puVar11,__n);
    }
    else {
      puVar8 = puVar9;
      for (puVar10 = puVar11; puVar10 != puVar5; puVar10 = puVar10 + 3) {
        uVar3 = puVar10[1];
        uVar1 = *puVar10;
        puVar8[2] = puVar10[2];
        puVar8[1] = uVar3;
        *puVar8 = uVar1;
        puVar8 = puVar8 + 3;
      }
      __n = (((uint)((int)puVar10 - (int)puVar11) >> 2) * 0x2aaaaaab & 0x3fffffff) * 0xc;
    }
    puVar9 = (undefined4 *)(__n + (int)puVar9);
    iVar4 = *param_1;
    if (*(int *)(iVar4 + 4) < (int)param_2) {
      uVar7 = *(uint *)((int)puVar6 + 0xc);
      uVar2 = *(uint *)((int)puVar6 + 4);
      for (; puVar9 != (undefined4 *)(uVar2 * 0xc + uVar7 + (int)puVar6); puVar9 = puVar9 + 3) {
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
      }
    }
    *(byte *)((int)puVar6 + 0xb) =
         *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar4 + 0xb) & 0x80;
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar4 = FUN_414d5546();
    if (iVar4 == 0) {
      FUN_4159be9e(*param_1);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
