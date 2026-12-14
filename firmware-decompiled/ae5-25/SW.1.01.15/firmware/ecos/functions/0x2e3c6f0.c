// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3afc4、FUN_ram_02e3b234、FUN_ram_02e3ae26、FUN_ram_02e3aea8，使用字符串 "None"，并访问全局量 DAT_ram_02eb15a8，按多分支选择处理路径。
// 名称：FUN_ram_02e3c6f0
// 地址：0x2e3c6f0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c6f0(uint param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;
  char *local_70 [4];
  char *pcStack_60;
  char *pcStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  undefined *puStack_44;
  undefined *local_40;
  char *pcStack_3c;
  char *pcStack_38;
  undefined *puStack_34;

  local_70[2] = "None";
  local_70[3] = "FilePlay";
  pcStack_60 = "CarPlay";
  pcStack_5c = "AVIN0";
  pcStack_58 = "AVIN1";
  pcStack_54 = "FILE_TO_NONE";
  pcStack_50 = "CAR_TO_NONE";
  pcStack_4c = "AVIN0_TO_NONE";
  pcStack_48 = "AVIN1_TO_NONE";
  puStack_44 = &DAT_ram_02eb15a8;
  local_40 = &DAT_ram_02eb15ac;
  pcStack_3c = "GPS_TO_NONE";
  pcStack_38 = "RCS_TO_NONE";
  puStack_34 = &DAT_ram_02eb15c8;
  local_70[0] = "Panel";
  local_70[1] = "CVBS";
  if ((0xc < param_1) || (1 < param_2)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Incorrect parameter: VidSrc %d, DispOut %d\n",
                     "DRV_VPP_SetVideoSrcToDisp",0x17d3,param_1,param_2);
    return 4;
  }
  uVar1 = *(undefined1 *)(unaff_gp + 0xa2f);
  uVar2 = *(undefined1 *)(unaff_gp + 0xa47);
  *(undefined1 *)(unaff_gp + 0xa2f) = 0;
  *(undefined1 *)(unaff_gp + 0xa47) = 0;
  if (*(char *)(unaff_gp + 0xa2c) == '\0') {
    *(undefined1 *)(unaff_gp + 0xa2c) = 1;
    FUN_ram_02e3afc4(0);
    FUN_ram_02e3b234(0);
  }
  if (*(char *)(unaff_gp + 0xa44) == '\0') {
    *(undefined1 *)(unaff_gp + 0xa44) = 1;
    FUN_ram_02e3afc4(1);
    FUN_ram_02e3b234(1);
  }
  iVar5 = unaff_gp + 0xa04;
  iVar6 = unaff_gp + 0x20134;
  iVar7 = param_2 + 0xe6;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
    uVar3 = FUN_ram_02e3ae26(param_1,*(undefined4 *)(iVar5 + param_2 * 4));
    *(undefined4 *)(iVar5 + param_2 * 4) = uVar3;
    goto LAB_ram_02e3c872;
  case 5:
    uVar3 = FUN_ram_02e3aea8(1,*(undefined4 *)(iVar5 + param_2 * 4));
    *(undefined4 *)(iVar5 + param_2 * 4) = uVar3;
    if (*(int *)(iVar6 + iVar7 * 4) != 1) goto LAB_ram_02e3c8ac;
    break;
  case 6:
    uVar3 = FUN_ram_02e3aea8(2,*(undefined4 *)(iVar5 + param_2 * 4));
    *(undefined4 *)(iVar5 + param_2 * 4) = uVar3;
    if (*(int *)(iVar6 + iVar7 * 4) != 2) goto LAB_ram_02e3c8ac;
    break;
  case 7:
    uVar3 = 3;
    goto LAB_ram_02e3c85c;
  case 8:
    uVar3 = FUN_ram_02e3aea8(4,*(undefined4 *)(iVar5 + param_2 * 4));
    *(undefined4 *)(iVar5 + param_2 * 4) = uVar3;
    if (*(int *)(iVar6 + iVar7 * 4) != 4) goto LAB_ram_02e3c8ac;
    break;
  case 9:
    uVar3 = 9;
    goto LAB_ram_02e3c846;
  case 10:
    uVar3 = 10;
LAB_ram_02e3c846:
    uVar3 = FUN_ram_02e3ae26(uVar3,*(undefined4 *)(iVar5 + param_2 * 4));
    param_1 = 3;
    *(undefined4 *)(iVar5 + param_2 * 4) = uVar3;
    goto LAB_ram_02e3c872;
  case 0xb:
    uVar3 = 9;
    goto LAB_ram_02e3c85c;
  case 0xc:
    uVar3 = 10;
LAB_ram_02e3c85c:
    uVar3 = FUN_ram_02e3aea8(uVar3,*(undefined4 *)(iVar5 + param_2 * 4));
    *(undefined4 *)(iVar5 + param_2 * 4) = uVar3;
    if (*(int *)(iVar6 + iVar7 * 4) != 3) goto LAB_ram_02e3c8ac;
    break;
  default:
    FUN_ram_02e6869e("[Disp][%s:%d] DRV_VPP_SRC_NONE is invalid parameter now.\n",
                     "DRV_VPP_SetVideoSrcToDisp",0x17eb);
  }
  param_1 = 0;
LAB_ram_02e3c872:
  FUN_ram_02e3ae18(*(undefined4 *)(iVar5 + param_2 * 4));
  if (param_1 - 1 < 4) {
    uVar4 = *(uint *)(iVar6 + iVar7 * 4);
    *(uint *)(iVar6 + (param_1 + 0xe7) * 4) = param_2;
    if (uVar4 == param_1) goto LAB_ram_02e3c8ac;
    *(uint *)(unaff_gp + 0x20134 + iVar7 * 4) = param_1;
  }
  else {
    param_1 = 0;
    *(undefined4 *)(iVar6 + iVar7 * 4) = 0;
  }
  FUN_ram_02e3b878(param_2,0,1);
LAB_ram_02e3c8ac:
  *(undefined1 *)(unaff_gp + 0xa2f) = uVar1;
  *(undefined1 *)(unaff_gp + 0xa47) = uVar2;
  FUN_ram_02e6869e("[Disp][%s:%d] Set %s to %s,   (curid= %d)\n","DRV_VPP_SetVideoSrcToDisp",0x1874,
                   local_70[param_1 + 2],local_70[param_2],*(undefined4 *)(iVar6 + iVar7 * 4));
  return 0;
}
