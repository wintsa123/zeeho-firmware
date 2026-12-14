// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a41a、FUN_ram_02d1a55c，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dce298
// 地址：0x2dce298
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dce298(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  if (((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) || (*param_1 != 0x22336688)) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_GetFrame",0x42d,"vpp handle is null\n");
    return 3;
  }
  FUN_ram_02d1a41a(param_1[0x72b]);
  param_1[0x726] = 1;
  FUN_ram_02d1a41a(param_1[0x727]);
  puVar2 = (undefined4 *)param_1[0x18];
  if (puVar2 != (undefined4 *)0x0) {
    param_1[0x18] = puVar2[0x50];
    puVar2[0x50] = 0;
  }
  FUN_ram_02d1a55c(param_1[0x727]);
  param_1[0x726] = 0;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_ram_02d1a55c(param_1[0x72b]);
    return 1;
  }
  uVar3 = puVar2[1];
  uVar4 = puVar2[2];
  uVar5 = puVar2[3];
  uVar6 = puVar2[4];
  uVar7 = puVar2[5];
  uVar8 = puVar2[6];
  uVar9 = puVar2[7];
  uVar10 = puVar2[8];
  uVar11 = puVar2[9];
  *param_2 = *puVar2;
  param_2[1] = uVar3;
  param_2[2] = uVar4;
  param_2[3] = uVar5;
  param_2[4] = uVar6;
  param_2[5] = uVar7;
  param_2[6] = uVar8;
  param_2[7] = uVar9;
  param_2[8] = uVar10;
  param_2[9] = uVar11;
  uVar3 = puVar2[0xb];
  uVar4 = puVar2[0xc];
  uVar5 = puVar2[0xd];
  uVar6 = puVar2[0xe];
  uVar7 = puVar2[0xf];
  uVar8 = puVar2[0x10];
  uVar9 = puVar2[0x11];
  uVar10 = puVar2[0x12];
  uVar11 = puVar2[0x13];
  param_2[10] = puVar2[10];
  param_2[0xb] = uVar3;
  param_2[0xc] = uVar4;
  param_2[0xd] = uVar5;
  param_2[0xe] = uVar6;
  param_2[0xf] = uVar7;
  param_2[0x10] = uVar8;
  param_2[0x11] = uVar9;
  param_2[0x12] = uVar10;
  param_2[0x13] = uVar11;
  uVar3 = puVar2[0x15];
  uVar4 = puVar2[0x16];
  uVar5 = puVar2[0x17];
  uVar6 = puVar2[0x18];
  uVar7 = puVar2[0x19];
  uVar8 = puVar2[0x1a];
  uVar9 = puVar2[0x1b];
  uVar10 = puVar2[0x1c];
  uVar11 = puVar2[0x1d];
  param_2[0x14] = puVar2[0x14];
  param_2[0x15] = uVar3;
  param_2[0x16] = uVar4;
  param_2[0x17] = uVar5;
  param_2[0x18] = uVar6;
  param_2[0x19] = uVar7;
  param_2[0x1a] = uVar8;
  param_2[0x1b] = uVar9;
  param_2[0x1c] = uVar10;
  param_2[0x1d] = uVar11;
  uVar3 = puVar2[0x1f];
  param_2[0x1e] = puVar2[0x1e];
  param_2[0x1f] = uVar3;
  param_1[0x726] = 1;
  FUN_ram_02d1a41a(param_1[0x727]);
  iVar1 = param_1[0x17];
  if (param_1[0x17] == 0) {
    param_1[0x17] = (int)puVar2;
    puVar2[0x50] = 0;
  }
  else {
    while (*(int *)(iVar1 + 0x140) != 0) {
      iVar1 = *(int *)(iVar1 + 0x140);
    }
    *(undefined4 **)(iVar1 + 0x140) = puVar2;
    puVar2[0x50] = 0;
  }
  FUN_ram_02d1a55c(param_1[0x727]);
  param_1[0x726] = 0;
  FUN_ram_02d1a55c(param_1[0x72b]);
  return 0;
}
