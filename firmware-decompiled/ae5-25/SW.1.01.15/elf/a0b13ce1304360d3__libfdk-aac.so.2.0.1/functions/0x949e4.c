// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00094298、FUN_0008e6a8、FUN_0008c2f8、FUN_0008dc2c，操作全局量 LAB_00094a82、LAB_00094aa4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000949e4
// 地址：0x949e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000949e4(undefined4 param_1,int param_2,uint *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;

  uVar10 = param_3[9];
  uVar1 = *(undefined1 *)param_3[0xb];
  uVar3 = param_3[10];
  uVar4 = param_3[5];
  uVar5 = param_3[0xd];
  uVar6 = param_3[4];
  if ((*param_3 & 1) == 0) {
    iVar11 = param_4;
    if (param_4 == 0xf) {
      iVar2 = 4;
      *(undefined4 *)(param_2 + 0x18) = 0xd;
      *(undefined4 *)(param_2 + 0x1c) = 0xd;
      *(undefined4 *)(param_2 + 0x10) = 4;
      uVar12 = param_3[10];
      *(undefined4 *)(param_2 + 0x30) = 0;
      *(undefined4 *)(param_2 + 0x3c) = 4;
      *(int *)(param_2 + 0x14) = (int)uVar12 / 0xf;
      iVar8 = 4 - (int)uVar12 / 0xf;
LAB_00094a82:
      *(uint *)(param_2 + 8) = uVar3;
      *(int *)(param_2 + 0xc) = iVar11;
      *(undefined4 *)(param_2 + 0x20) = 2;
      *(int *)(param_2 + 0x24) = iVar8;
      if (-1 < iVar8) {
        *(int *)(param_2 + 0x2c) = iVar8;
        *(uint *)(param_2 + 4) = uVar10;
        *(undefined4 *)(param_2 + 0x28) = 0;
        *(undefined4 *)(param_2 + 0x34) = 0;
        *(undefined4 *)(param_2 + 0x38) = 0;
        if (0 < iVar2) goto LAB_00094aa4;
        goto LAB_00094acc;
      }
    }
    else if (param_4 == 0x10) {
      *(undefined4 *)(param_2 + 0x18) = 0xe;
      iVar2 = 4;
      *(undefined4 *)(param_2 + 0x10) = 4;
      *(undefined4 *)(param_2 + 0x1c) = 0xe;
      uVar7 = param_3[10];
      *(undefined4 *)(param_2 + 0x3c) = 4;
      *(undefined4 *)(param_2 + 0x30) = 0;
      uVar12 = uVar7 & ~((int)uVar7 >> 0x20);
      if ((int)uVar7 < 0) {
        uVar12 = uVar7 + 0xf;
      }
      *(int *)(param_2 + 0x14) = (int)uVar12 >> 4;
      iVar8 = 4 - ((int)uVar12 >> 4);
      goto LAB_00094a82;
    }
    uVar3 = 0xffffffff;
  }
  else {
    if (param_4 == 0xf) {
      *(uint *)(param_2 + 8) = uVar3;
      *(undefined4 *)(param_2 + 0x18) = 6;
      *(undefined4 *)(param_2 + 0x1c) = 5;
      *(undefined4 *)(param_2 + 0x10) = 3;
      *(undefined4 *)(param_2 + 0x14) = 2;
    }
    else {
      if (param_4 != 0x10) {
        iVar2 = *(int *)(param_2 + 0x10);
        iVar8 = iVar2 - *(int *)(param_2 + 0x14);
        iVar11 = *(int *)(param_2 + 0x18) + 2;
        goto LAB_00094a82;
      }
      *(uint *)(param_2 + 8) = uVar3;
      *(undefined4 *)(param_2 + 0x10) = 3;
      *(undefined4 *)(param_2 + 0x18) = 6;
      *(undefined4 *)(param_2 + 0x1c) = 6;
      *(undefined4 *)(param_2 + 0x14) = 2;
    }
    *(undefined4 *)(param_2 + 0x20) = 2;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x3c) = 4;
    *(undefined4 *)(param_2 + 0xc) = 8;
    *(undefined4 *)(param_2 + 0x24) = 1;
    *(uint *)(param_2 + 4) = uVar10;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x2c) = 1;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0x38) = 0;
LAB_00094aa4:
    puVar9 = (undefined4 *)(param_2 + 0x40);
    iVar11 = 0;
    do {
      FUN_000a8b30(puVar9[4],uVar10 << 2);
      iVar11 = iVar11 + 1;
      FUN_000a8b30(*puVar9,uVar10 << 2);
      puVar9 = puVar9 + 1;
    } while (iVar11 < *(int *)(param_2 + 0x10));
LAB_00094acc:
    *(undefined4 *)(param_2 + 0x240) = 0;
    *(undefined4 *)(param_2 + 0x244) = 1;
    iVar11 = FUN_00094298(param_2,param_5,uVar1,uVar5,uVar6,uVar4,uVar10);
    if (((iVar11 != 0) ||
        (iVar11 = FUN_0008e6a8(param_2 + 0x748,param_6,param_3[0xb],param_3[2],param_7,param_8,
                               param_4,param_9), iVar11 != 0)) ||
       (iVar11 = FUN_0008c2f8(param_2 + 0x858,param_2 + 0x81c,*(undefined4 *)(param_2 + 0x848),
                              param_9), iVar11 != 0)) {
      return 1;
    }
    iVar11 = FUN_0008dc2c(param_2 + 0x24c,uVar4,param_1,param_3[3],uVar10,
                          *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x24),
                          *(undefined4 *)(param_2 + 0x14),*param_3);
    uVar3 = (uint)(iVar11 != 0);
  }
  return uVar3;
}
