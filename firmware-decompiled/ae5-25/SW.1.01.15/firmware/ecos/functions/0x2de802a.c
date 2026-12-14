// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de7e36、FUN_ram_02de7e92、FUN_ram_02de7906、FUN_ram_02de7c4c、FUN_ram_02de7e00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de802a
// 地址：0x2de802a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de802a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int extraout_a1;
  byte *pbVar5;
  byte *pbVar7;
  byte *pbVar6;
  int iVar8;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1deec) = param_2;
  FUN_ram_02de7e36(param_1,0);
  if ((*(uint *)(param_1 + 0x240) & 1) == 0) {
    FUN_ram_02de7e36(param_1,0x14);
    FUN_ram_02de7e92(param_1,param_2,param_3,param_4,param_5,0);
    iVar8 = 0;
    pbVar5 = (byte *)(param_1 + 0x130);
    pbVar7 = (byte *)(param_1 + 0x110);
    do {
      pbVar6 = pbVar7 + 4;
      *(int *)(pbVar7 + 0x284) = *(int *)pbVar7;
      if (*(int *)pbVar7 < 0) {
        iVar8 = iVar8 + 1;
      }
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      *(uint *)(pbVar7 + 0x2a4) = (uint)bVar1;
      pbVar7 = pbVar6;
    } while (pbVar6 != (byte *)(param_1 + 0x130));
    *(byte *)(param_1 + 0x390) = (byte)~(byte)((uint)*(undefined4 *)(param_1 + 0x23c) >> 0x18) >> 7;
    *(undefined4 *)(param_1 + 0x23c) = 0;
  }
  else {
    iVar8 = 0;
  }
  iVar2 = FUN_ram_02de7906(param_1,param_4,param_5,param_3);
  FUN_ram_02de7e36(param_1,0x28);
  if (iVar2 == -0x46) {
    iVar2 = FUN_ram_02de7c4c(param_1,param_4,param_5,param_2,param_3);
    FUN_ram_02de7e36(param_1,0x3c);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  FUN_ram_02de7e36(param_1,0x50);
  uVar3 = *(uint *)(param_1 + 0x4c);
  *(uint *)(param_1 + 0x4c) = uVar3 | 0x33;
  *(undefined4 *)(param_1 + 0x60) = 1;
  if ((*(uint *)(param_1 + 0x240) & 1) == 0) {
    *(int *)(param_1 + 0x5c) = iVar8;
  }
  else {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x244) = 0x3167706d;
    *(undefined4 *)(param_1 + 0x310) = 0x3167706d;
    *(uint *)(param_1 + 0x4c) = uVar3 & 0xffffffee | 0x22;
  }
  FUN_ram_02de7e36(param_1,100);
  FUN_ram_02de7e00(param_1);
  *(undefined4 *)(param_1 + 0x2a8) = 0x8000;
  pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1deec) + 4);
  (*pcVar4)(param_3,pcVar4,0,0,0);
  if (extraout_a1 < 0) {
    return -6;
  }
  return 0;
}
