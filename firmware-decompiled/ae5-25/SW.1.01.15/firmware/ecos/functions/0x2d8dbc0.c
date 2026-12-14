// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8c906、FUN_ram_02d8cade、FUN_ram_02d8cb36、FUN_ram_02d8cbec、FUN_ram_02d7f68a，操作全局量 LAB_ram_02d8c666，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8dbc0
// 地址：0x2d8dbc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8dbc0(int param_1,int param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_gp;

  FUN_ram_02d8c906();
  FUN_ram_02d8cade(param_1,param_2);
  FUN_ram_02d8cb36(param_1);
  FUN_ram_02d8cbec(param_1);
  piVar1 = (int *)FUN_ram_02d7f68a(param_2);
  if (((*(int *)(param_2 + 4) != 0x20) && (piVar1 != (int *)0x0)) && (*piVar1 != 0)) {
    iVar3 = piVar1[2];
    iVar4 = piVar1[3];
    iVar5 = piVar1[4];
    iVar6 = piVar1[5];
    iVar7 = piVar1[6];
    iVar8 = piVar1[7];
    iVar9 = piVar1[8];
    iVar10 = piVar1[9];
    iVar11 = piVar1[10];
    *(int *)(param_1 + 0x2d27c) = piVar1[1];
    *(int *)(param_1 + 0x2d280) = iVar3;
    *(int *)(param_1 + 0x2d284) = iVar4;
    *(int *)(param_1 + 0x2d288) = iVar5;
    *(int *)(param_1 + 0x2d28c) = iVar6;
    *(int *)(param_1 + 0x2d290) = iVar7;
    *(int *)(param_1 + 0x2d294) = iVar8;
    *(int *)(param_1 + 0x2d298) = iVar9;
    *(int *)(param_1 + 0x2d29c) = iVar10;
    *(int *)(param_1 + 0x2d2a0) = iVar11;
    iVar3 = piVar1[0xc];
    iVar4 = piVar1[0xd];
    iVar5 = piVar1[0xe];
    iVar6 = piVar1[0xf];
    iVar7 = piVar1[0x10];
    iVar8 = piVar1[0x11];
    iVar9 = piVar1[0x12];
    *(int *)(param_1 + 0x2d2a4) = piVar1[0xb];
    *(int *)(param_1 + 0x2d2a8) = iVar3;
    *(int *)(param_1 + 0x2d2ac) = iVar4;
    *(int *)(param_1 + 0x2d2b0) = iVar5;
    *(int *)(param_1 + 0x2d2b4) = iVar6;
    *(int *)(param_1 + 0x2d2b8) = iVar7;
    *(int *)(param_1 + 0x2d2bc) = iVar8;
    *(int *)(param_1 + 0x2d2c0) = iVar9;
    *(undefined1 *)(param_1 + 0x2d56a) = 1;
    *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1U & 0x7f;
    FUN_ram_02d10ba6(param_1 + 0x2d445,piVar1 + 0x13,0x100);
    *(undefined1 *)(param_1 + 0x2d442) = 0xf;
    FUN_ram_02d8cdf8(param_2);
    FUN_ram_02d10ba6(param_1 + 0x2d445,piVar1 + 0x13,0x100);
  }
  *(code **)(param_1 + 0x2d344) = FUN_ram_02d8e12a;
  *(code **)(param_1 + 8) = FUN_ram_02d8e12a;
  *(undefined1 **)(param_1 + 0xc) = &LAB_ram_02d8c666;
  *(int *)(param_1 + 0x10) = param_2;
  pbVar2 = (byte *)(param_1 + 0x2d2cf);
  iVar3 = unaff_gp + 0x1b0b8;
  if (*(int *)(iVar3 + (uint)*pbVar2 * 0x468 + 0xb8) == 0) {
    FUN_ram_02da4b72(*pbVar2,0);
    FUN_ram_02da4bb0(*pbVar2);
    *(undefined4 *)(iVar3 + (uint)*pbVar2 * 0x468 + 0xb8) = 1;
    *(undefined4 *)(iVar3 + (uint)*pbVar2 * 0x468 + 0xbc) = 0;
  }
  return 0;
}
