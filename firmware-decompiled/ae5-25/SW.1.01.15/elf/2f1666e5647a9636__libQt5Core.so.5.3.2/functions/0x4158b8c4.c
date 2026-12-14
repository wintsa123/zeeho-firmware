// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4158b3aa、qBadAlloc、memcpy、FUN_414d5546、FUN_4158b850，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158b8c4
// 地址：0x4158b8c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158b8c4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  size_t __n;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  puVar6 = (undefined1 *)*param_1;
  uVar8 = *(uint *)puVar6;
  if (param_3 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar6 + 8) & 0x7fffffff) == param_3) && (uVar8 < 2)) {
    if ((int)*(uint *)((int)puVar6 + 4) < (int)param_2) {
      uVar8 = *(uint *)((int)puVar6 + 0xc);
      for (puVar12 = (undefined4 *)(uVar8 + *(uint *)((int)puVar6 + 4) * 0x10 + (int)puVar6);
          (undefined4 *)(uVar8 + param_2 * 0x10 + (int)puVar6) != puVar12; puVar12 = puVar12 + 4) {
        *puVar12 = 0xffffffff;
        puVar12[1] = 0xffffffff;
        puVar12[2] = 0;
        puVar12[3] = 0;
      }
    }
    *(uint *)((int)puVar6 + 4) = param_2;
  }
  else {
    puVar6 = (undefined1 *)
             FUN_4158b3aa(param_3,param_4,param_3,*(uint *)((int)puVar6 + 8) & 0x7fffffff,param_4);
    if ((uint *)puVar6 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar3 = *param_1;
    *(uint *)((int)puVar6 + 4) = param_2;
    uVar5 = *(uint *)(iVar3 + 4);
    puVar12 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 0xc));
    if ((int)param_2 <= (int)uVar5) {
      uVar5 = param_2;
    }
    puVar9 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 0xc) + uVar5 * 0x10);
    puVar7 = (undefined4 *)((int)puVar6 + *(uint *)((int)puVar6 + 0xc));
    if (uVar8 < 2) {
      __n = (int)puVar9 - (int)puVar12;
      memcpy(puVar7,puVar12,__n);
    }
    else {
      puVar10 = puVar7;
      for (puVar11 = puVar12; puVar11 != puVar9; puVar11 = puVar11 + 4) {
        uVar4 = puVar11[2];
        uVar2 = puVar11[1];
        uVar1 = *puVar11;
        puVar10[3] = puVar11[3];
        puVar10[2] = uVar4;
        puVar10[1] = uVar2;
        *puVar10 = uVar1;
        puVar10 = puVar10 + 4;
      }
      __n = (int)puVar11 - (int)puVar12;
    }
    puVar7 = (undefined4 *)(__n + (int)puVar7);
    iVar3 = *param_1;
    if (*(int *)(iVar3 + 4) < (int)param_2) {
      uVar8 = *(uint *)((int)puVar6 + 4);
      uVar5 = *(uint *)((int)puVar6 + 0xc);
      for (; puVar7 != (undefined4 *)(uVar5 + uVar8 * 0x10 + (int)puVar6); puVar7 = puVar7 + 4) {
        *puVar7 = 0xffffffff;
        puVar7[1] = 0xffffffff;
        puVar7[2] = 0;
        puVar7[3] = 0;
      }
    }
    *(byte *)((int)puVar6 + 0xb) =
         *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar3 = FUN_414d5546();
    if (iVar3 == 0) {
      FUN_4158b850(*param_1);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
