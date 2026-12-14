// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e699c2、FUN_ram_02e7091e、FUN_ram_02e687b2、FUN_ram_02e687c4、FUN_ram_02e69616，操作全局量 LAB_ram_02e68d80，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e68cb2
// 地址：0x2e68cb2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68cb2(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                     int param_6,int param_7)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int unaff_gp;

  *param_1 = param_6;
  param_1[2] = param_6;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[1] = param_7;
  param_1[3] = param_6 + param_7;
  param_1[6] = 0;
  FUN_ram_02e699c2(param_1 + 7,param_1,param_2);
  FUN_ram_02e7091e(param_1 + 0x18,*(undefined4 *)(unaff_gp + 0x70d0),FUN_ram_02e68f00,param_1 + 0x18
                  );
  param_1[0x13] = 4;
  param_1[0x23] = (int)param_1;
  param_1[0x14] = 1;
  param_1[0x15] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  FUN_ram_02e687b2();
  sVar1 = *(short *)(unaff_gp + -0x1e67c);
  *(short *)(param_1 + 0x17) = sVar1;
  *(short *)(unaff_gp + -0x1e67c) = sVar1 + 1;
  FUN_ram_02e687c4();
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  piVar2 = param_1 + 0x2c;
  do {
    *piVar2 = 0;
    piVar2 = piVar2 + 2;
  } while (piVar2 != param_1 + 0x3c);
  param_1[0x3c] = param_5;
  FUN_ram_02e687b2();
  piVar2 = *(int **)(unaff_gp + 0x37c4);
  if (piVar2 == (int *)0x0) {
    param_1[0x3d] = (int)param_1;
  }
  else {
    piVar7 = piVar2;
    do {
      if (param_1 == piVar7) goto LAB_ram_02e68d80;
      piVar7 = (int *)piVar7[0x3d];
    } while (piVar7 != piVar2);
    if (param_1 != piVar7) {
      param_1[0x3d] = piVar7[0x3d];
      piVar7[0x3d] = (int)param_1;
    }
  }
LAB_ram_02e68d80:
  *(int **)(unaff_gp + 0x37c4) = param_1;
  FUN_ram_02e687c4();
  FUN_ram_02e69616(unaff_gp + 0x37f8,param_1);
  uVar4 = 1;
  puVar3 = (undefined4 *)(param_1[3] - 0x90U & 0xfffffff8);
  puVar5 = puVar3 + 4;
  do {
    uVar6 = uVar4 | 0x11110000;
    uVar4 = uVar4 + 1;
    *puVar5 = uVar6;
    puVar5 = puVar5 + 1;
  } while (uVar4 != 0x1c);
  puVar3[0x1f] = 0xfffffff8;
  puVar3[0x20] = unaff_gp;
  puVar3[3] = param_1;
  puVar3[0x21] = FUN_ram_02e6903c;
  puVar3[0x22] = puVar3;
  *puVar3 = FUN_ram_02e6903c;
  puVar3[1] = psw & 0xffff7ffe | 1;
  param_1[3] = (int)puVar3;
  return;
}
