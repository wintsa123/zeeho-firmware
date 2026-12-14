// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f4e、FUN_ram_02da3130、FUN_ram_02d8fd72、FUN_ram_02d8fe34、FUN_ram_02d8fb66，使用字符串 "1.(%d, %d) %d "，并访问全局量 LAB_ram_02d90cb4，按多分支选择处理路径。
// 名称：FUN_ram_02d90b00
// 地址：0x2d90b00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d90b00(int *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  code *pcVar5;
  byte *pbVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int unaff_gp;
  uint local_34;

  iVar9 = param_1[4];
  iVar12 = param_1[7];
  uVar10 = param_1[1];
  uVar11 = param_1[2];
  *(undefined1 *)(iVar9 + 0x2d700) = 0;
  iVar3 = FUN_ram_02d84f4e(param_1[4]);
  if (iVar3 < 4) {
    if (*(int *)(iVar12 + 4) == 0x20) {
      return 1;
    }
    FUN_ram_02da3130(1,1,param_1);
    return 1;
  }
  FUN_ram_02d8fd72(iVar9);
  FUN_ram_02d8fe34(iVar9);
  pbVar6 = (byte *)(iVar9 + 0x2d351);
  piVar8 = (int *)(iVar9 + 0x2d5a8);
  if (*(char *)(iVar9 + 0x2d5e6) == '\0') {
    while( true ) {
      bVar2 = *pbVar6;
      if ((2 < bVar2) || (*piVar8 < 1)) break;
      if (uVar11 <= uVar10) {
        return 0;
      }
      *piVar8 = *piVar8 + -1;
      *pbVar6 = bVar2 + 1;
      puVar1 = (undefined1 *)(*param_1 + uVar10);
      uVar10 = uVar10 + 1;
      *(undefined1 *)((uint)bVar2 + iVar9 + 0x2d352) = *puVar1;
    }
  }
  else {
    while( true ) {
      bVar2 = *pbVar6;
      if ((6 < bVar2) || (*piVar8 < 1)) break;
      if (uVar11 <= uVar10) {
        return 0;
      }
      *piVar8 = *piVar8 + -1;
      *pbVar6 = bVar2 + 1;
      puVar1 = (undefined1 *)(*param_1 + uVar10);
      uVar10 = uVar10 + 1;
      *(undefined1 *)((uint)bVar2 + iVar9 + 0x2d352) = *puVar1;
    }
  }
  param_1[1] = uVar10;
  *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x2d344);
  if (*(char *)(iVar9 + 0x2d5e6) == '\0') {
    FUN_ram_02d8fb66(iVar9,0x17,&local_34);
    *(byte *)(iVar9 + 0x2d5ae) = (byte)(local_34 >> 1) & 7;
    *(byte *)(iVar9 + 0x2d5d7) = (byte)local_34 & 1;
  }
  else {
    FUN_ram_02d8fb66(iVar9,0x11,&local_34);
    uVar10 = local_34 & 7;
    *(char *)(iVar9 + 0x2d5ae) = (char)uVar10;
    if (uVar10 == 0) {
      FUN_ram_02d8fb66(iVar9,0x12,&local_34);
      *(uint *)(iVar9 + 0x2d5e8) = local_34 >> 10 & 0xff;
      *(uint *)(iVar9 + 0x2d5ec) = local_34 >> 2 & 0xff;
      *(byte *)(iVar9 + 0x2d5d7) = (byte)local_34 & 3;
      FUN_ram_02d8fb66(iVar9,0x15,&local_34);
      if (*(int *)(unaff_gp + -0x1defc) == 0xde) {
        pcVar4 = "1.(%d, %d) %d\n";
        goto LAB_ram_02d90cb4;
      }
    }
    else if (uVar10 == 1) {
      FUN_ram_02d8fb66(iVar9,0x10,&local_34);
      *(uint *)(iVar9 + 0x2d5e8) = local_34 & 0xffff;
      FUN_ram_02d8fb66(iVar9,0x10,&local_34);
      *(uint *)(iVar9 + 0x2d5ec) = local_34 & 0xffff;
      FUN_ram_02d8fb66(iVar9,2,&local_34);
      *(byte *)(iVar9 + 0x2d5d7) = (byte)local_34 & 3;
      FUN_ram_02d8fb66(iVar9,5,&local_34);
      if (*(int *)(unaff_gp + -0x1defc) == 0xde) {
        pcVar4 = "2.(%d, %d) %d\n";
LAB_ram_02d90cb4:
        FUN_ram_02e6869e(pcVar4,*(undefined4 *)(iVar9 + 0x2d5e8),*(undefined4 *)(iVar9 + 0x2d5ec),
                         *(undefined1 *)(iVar9 + 0x2d5d7));
      }
    }
    else {
      *(undefined4 *)(iVar9 + 0x2d5e8) = 0;
      *(undefined4 *)(iVar9 + 0x2d5ec) = 0;
      FUN_ram_02d8fb66(iVar9,2,&local_34);
      *(byte *)(iVar9 + 0x2d5d7) = (byte)local_34 & 3;
      FUN_ram_02d8fb66(iVar9,0x25,&local_34);
      if (*(int *)(unaff_gp + -0x1defc) == 0xde) {
        pcVar4 = "3.(%d, %d) %d\n";
        goto LAB_ram_02d90cb4;
      }
    }
  }
  if (*(byte *)(iVar9 + 0x2d351) < *(byte *)(iVar9 + 0x2d5c4)) {
    FUN_ram_02d7f38e(param_1[7],2,0x5002);
    return 0;
  }
  uVar7 = 7;
  switch(*(char *)(iVar9 + 0x2d5d7)) {
  case '\0':
    uVar7 = 1;
    break;
  case '\x01':
    uVar7 = 2;
    break;
  case '\x02':
    uVar7 = 3;
    break;
  case '\x03':
    uVar7 = 8;
  }
  *(undefined1 *)(iVar9 + 0x2d3c1) = uVar7;
  bVar2 = *(byte *)(iVar9 + 0x2d5ae);
  if (*(char *)(iVar9 + 0x2d5e6) == '\0') {
    if ((bVar2 != 0) && (bVar2 >> 4 == 0)) goto LAB_ram_02d90da8;
  }
  else if (bVar2 < 7) {
LAB_ram_02d90da8:
    if (*(char *)(iVar9 + 0x2d350) == '\x01') {
      if (*(char *)(iVar9 + 0x2d5d7) == '\0') {
        *(undefined1 *)(iVar9 + 0x2d350) = 0;
        goto LAB_ram_02d90dcc;
      }
      *(int *)(iVar9 + 0x2d2dc) = *(int *)(iVar9 + 0x2d2dc) + 1;
    }
    else {
LAB_ram_02d90dcc:
      iVar3 = FUN_ram_02d84b06(param_1,iVar9 + 0x2d3c0);
      if (0 < iVar3) {
        *(undefined1 *)(iVar9 + 0x2d5b1) = 0;
        *(undefined1 *)(iVar9 + 0x2d5e0) = 0;
        *(undefined1 *)(iVar9 + 0x2d5a5) = 0;
        *(undefined1 *)(iVar9 + 0x2d55f) = 0;
        *(undefined1 *)(iVar9 + 0x2d5a6) = 1;
        *(undefined1 *)(iVar9 + 0x2d5d8) = 0;
        *(undefined1 *)(iVar9 + 0x2d378) = 0;
        *(undefined4 *)(iVar9 + 0x2d318) = 0xff;
        pcVar5 = FUN_ram_02d923e8;
        goto LAB_ram_02d90e58;
      }
    }
    FUN_ram_02d84aae(param_1,*(undefined4 *)(iVar9 + 0x2d348));
    *(undefined1 *)(iVar9 + 0x2d700) = 1;
    *(undefined1 *)(iVar9 + 0x2d4c2) = 0;
  }
  pcVar5 = FUN_ram_02d8eaa6;
LAB_ram_02d90e58:
  *(code **)(iVar9 + 8) = pcVar5;
  return 1;
}
