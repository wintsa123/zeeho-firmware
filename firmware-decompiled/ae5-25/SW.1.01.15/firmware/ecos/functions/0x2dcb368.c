// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc9c90、FUN_ram_02ddc890、FUN_ram_02e6869e、FUN_ram_02d1a142、FUN_ram_02d97940，使用字符串 "[ES][Err][%s:%d]%s"，并访问全局量 LAB_ram_02dcb9c0，根据条件分支处理。
// 名称：FUN_ram_02dcb368
// 地址：0x2dcb368
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcb368(int *param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int unaff_gp;
  undefined1 auStack_94 [100];

  if (*(char *)(unaff_gp + -0xa50) != '\0') {
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    return 0;
  }
  FUN_ram_02dc9c90();
  if (((char)param_1[0x1b5] != '\0') && (1 < *(int *)(param_1[10] + 0x464) - 1U)) {
    iVar13 = param_2[1];
    iVar5 = *param_1 + *param_2;
    iVar14 = iVar5 + iVar13 + 8;
    iVar5 = FUN_ram_02ddc890(iVar5,iVar13,iVar14,((param_1[1] - *param_2) - iVar13) + -0xd);
    if (iVar5 < 1) {
      FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_IosMirrorParsingHeader",0x676,
                       "parsing header fail\n");
      if (iVar5 != 0) {
        pcVar9 = "PE_ES_GetInitialInfo";
        uVar11 = 0x997;
        pcVar12 = "ios mirror parsing failed\n";
        goto LAB_ram_02dcb9c0;
      }
    }
    else {
      iVar6 = param_1[9];
      iVar13 = *param_2 + iVar13 + 8;
      *(int *)(iVar6 + 4) = iVar13;
      *(int *)(iVar6 + 8) = iVar13 + iVar5 + 5;
      iVar13 = iVar14 + iVar5;
      *(undefined1 *)(iVar14 + iVar5) = 0;
      *(undefined1 *)(iVar13 + 1) = 0;
      *(undefined1 *)(iVar13 + 2) = 0;
      *(undefined1 *)(iVar13 + 3) = 1;
      *(undefined1 *)(iVar13 + 4) = 0;
      uVar10 = *param_1 + *(int *)(param_1[9] + 4);
      uVar7 = uVar10 & 0xffffffe0;
      iVar5 = FUN_ram_02d1a142(uVar7,((uVar10 + 0x24) - uVar7) + iVar5 & 0xffffffe0);
      if (iVar5 != 0) {
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_IosMirrorParsingHeader",0x66e,"flush failed\n");
      }
    }
  }
  iVar13 = param_1[10];
  iVar14 = param_1[9];
  iVar5 = *(int *)(iVar13 + 0xa4);
  param_3[0x15] = 0;
  iVar6 = *(int *)(iVar14 + 0x10);
  if (iVar5 == 5) {
    if ((uint)param_1[3] < 7) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar14 + 4);
      uVar11 = *(undefined4 *)(iVar14 + 8);
      if (*(byte *)((int)param_1 + 0x161) < 3) {
        FUN_ram_02d97940(iVar14,iVar13,param_1[4],param_1[5]);
        *(int *)(iVar14 + 4) = param_1[3];
      }
      else {
        do {
          iVar13 = (**(code **)(iVar6 + 8))(iVar14,*(code **)(iVar6 + 8));
          if (*(int *)(iVar14 + 0x2c) != 0) break;
        } while (iVar13 == 1);
        param_1[8] = iVar13;
        *(int *)(iVar14 + 4) = iVar5;
        *(undefined4 *)(iVar14 + 8) = uVar11;
      }
    }
    piVar8 = (int *)param_1[9];
    iVar13 = *param_1;
    param_3[0x15] = 1;
    *piVar8 = iVar13;
    uVar7 = param_1[4];
    param_3[1] = param_1[5];
    *param_3 = uVar7;
    iVar6 = *(int *)(iVar6 + 0x2d400);
    iVar13 = *(int *)(*(int *)(iVar6 + 0xa5340) + 0x1335c);
    param_3[8] = (uint)*(byte *)(iVar13 + 4);
    param_3[9] = (uint)*(byte *)(iVar13 + 0x18);
    bVar1 = *(byte *)(iVar6 + 0x1aa);
    uVar10 = bVar1 & 0xfd;
    if ((bVar1 & 0xfd) != 0) {
      uVar10 = 1;
    }
    param_3[10] = uVar10;
    param_3[0xb] = *(uint *)(iVar13 + 8);
    param_3[0xc] = *(uint *)(iVar13 + 0xc);
    param_3[0xd] = *(uint *)(iVar13 + 0x10);
    param_3[0xe] = *(uint *)(iVar13 + 0x14);
    if (*(char *)(iVar13 + 0x58c) == -1) {
      param_3[0x11] = 1;
    }
    else {
      param_3[0x11] = 0;
    }
    iVar14 = *(int *)(iVar14 + 4);
    param_3[0x12] = (uint)*(byte *)(iVar13 + 0x58c);
    param_3[0x16] = iVar14 - iVar5;
    if ((char)param_1[0x1b5] != '\0') {
      param_3[0x16] = 0;
    }
    param_3[0x17] = *(uint *)(param_1[10] + 0x30c);
    FUN_ram_02e6ac52(&DAT_ram_02ea342c,uVar7,0x43e);
    FUN_ram_02e6ac52(&DAT_ram_02ea3460,param_3[1],0x43f);
    FUN_ram_02e6ac52(&DAT_ram_02ea3494,param_3[8],0x440);
    FUN_ram_02e6ac52(&DAT_ram_02ea34c8,param_3[9],0x441);
    FUN_ram_02e6ac52(&DAT_ram_02ea34fc,param_3[10],0x442);
    FUN_ram_02e6ac52(&DAT_ram_02ea3530,param_3[0x12],0x443);
    FUN_ram_02e6ac52(&DAT_ram_02ea3564,param_3[0x17],0x444);
    uVar7 = param_3[0x16];
    uVar11 = 0x445;
LAB_ram_02dcb8b2:
    FUN_ram_02e6ac52(&DAT_ram_02ea359c,uVar7,uVar11);
  }
  else if (iVar5 - 2U < 2) {
    iVar5 = *(int *)(iVar13 + 0x1d0);
    do {
      if (*(char *)(iVar5 + 0x2d56a) == '\x01') {
        pcVar9 = "\x1b[34mseq found finish\x1b[0m";
LAB_ram_02dcb660:
        FUN_ram_02e6a5da(pcVar9);
        break;
      }
      if ((uint)param_1[3] <= *(uint *)(iVar14 + 4)) {
        pcVar9 = "extradata empty";
        goto LAB_ram_02dcb660;
      }
      iVar13 = (**(code **)(iVar6 + 8))(iVar14,*(code **)(iVar6 + 8));
    } while (iVar13 == 1);
    iVar13 = iVar5 + *(int *)(iVar5 + 0x58) * 0x54;
    uVar3 = *(ushort *)(iVar13 + 0x5e);
    uVar4 = *(ushort *)(iVar13 + 0x5c);
    *param_3 = (uint)uVar3;
    param_3[1] = (uint)uVar4;
    param_3[8] = (uint)*(byte *)(iVar5 + 0x2d420);
    param_3[9] = (uint)*(byte *)(iVar5 + 0x2d421);
    param_3[10] = (uint)(*(char *)(iVar13 + 0x61) == '\0');
    param_3[0x12] = (uint)*(byte *)(iVar5 + 0x2d28a);
    param_3[0x13] = *(uint *)(iVar5 + 0x2d280);
    param_3[0x14] = (uint)*(byte *)(iVar5 + 0x2d434);
    FUN_ram_02e6ac52(&DAT_ram_02ea342c,(uint)uVar3,0x464);
    FUN_ram_02e6ac52(&DAT_ram_02ea3460,param_3[1],0x465);
    FUN_ram_02e6ac52(&DAT_ram_02ea3494,param_3[8],0x466);
    FUN_ram_02e6ac52(&DAT_ram_02ea34c8,param_3[9],0x467);
    FUN_ram_02e6ac52(&DAT_ram_02ea34fc,param_3[10],0x468);
    FUN_ram_02e6ac52(&DAT_ram_02ea3530,param_3[0x12],0x469);
    FUN_ram_02e6ac52(&DAT_ram_02ea3600,param_3[0x13],0x46a);
    FUN_ram_02e6ac52(&DAT_ram_02ea3634,param_3[0x14],0x46b);
    FUN_ram_02d8dbc0(iVar5,param_1[10]);
    *(int *)param_1[9] = *param_1;
    *(undefined4 *)(iVar14 + 4) = 0;
    param_3[0x16] = 0;
LAB_ram_02dcb998:
    uVar7 = 1;
LAB_ram_02dcb99a:
    param_3[0x15] = uVar7;
  }
  else {
    if (iVar5 == 4) {
      if (param_1[3] != 0) {
        iVar5 = FUN_ram_02d8b27e(iVar14,iVar13,(int)(char)param_1[0x1b2],0,0,*param_1,param_1[3]);
        *(int *)param_1[9] = *param_1;
        uVar7 = 0;
        if (iVar5 == 0) goto LAB_ram_02dcb99a;
      }
      iVar5 = iVar6 + *(int *)(iVar6 + 0x58) * 0x54;
      uVar7 = (uint)*(ushort *)(iVar5 + 0x5e);
      uVar3 = *(ushort *)(iVar5 + 0x5c);
      *param_3 = uVar7;
      param_3[1] = (uint)uVar3;
      param_3[8] = (uint)*(byte *)(iVar6 + 0x2d5a4);
      param_3[9] = (uint)*(byte *)(iVar6 + 0x2d5a4);
      param_3[10] = (uint)*(byte *)(iVar6 + 0x2d55e);
      param_3[0x12] = (uint)*(byte *)(iVar6 + 0x2d597);
      param_3[6] = (uint)*(byte *)(iVar6 + 0x2d5ac);
      param_3[7] = (uint)*(byte *)(iVar6 + 0x2d5e6);
      *(undefined4 *)(iVar14 + 4) = 0;
      param_3[0x16] = 0;
      param_3[0x15] = 1;
      FUN_ram_02e6ac52(&DAT_ram_02ea342c,uVar7,0x492);
      FUN_ram_02e6ac52(&DAT_ram_02ea3460,param_3[1],0x493);
      FUN_ram_02e6ac52(&DAT_ram_02ea3494,param_3[8],0x494);
      FUN_ram_02e6ac52(&DAT_ram_02ea34c8,param_3[9],0x495);
      FUN_ram_02e6ac52(&DAT_ram_02ea34fc,param_3[10],0x496);
      FUN_ram_02e6ac52(&DAT_ram_02ea3530,param_3[0x12],0x497);
      FUN_ram_02e6ac52(&DAT_ram_02ea3668,param_3[7],0x498);
      uVar7 = param_3[0x16];
      uVar11 = 0x499;
      goto LAB_ram_02dcb8b2;
    }
    if (iVar5 == 8) {
      if (param_1[3] != 0) {
        FUN_ram_02d9a75c(iVar13,*param_1,param_1[3],auStack_94);
        *(int *)param_1[9] = *param_1;
      }
      *param_3 = param_1[4];
      param_3[1] = param_1[5];
      cVar2 = *(char *)(iVar6 + 0x2d410);
      param_3[10] = 0;
      uVar10 = *(uint *)(iVar14 + 4);
      param_3[8] = (uint)(cVar2 == '\0');
      uVar7 = 1;
      param_3[0x12] = 1;
      param_3[0x16] = uVar10;
      goto LAB_ram_02dcb99a;
    }
    if (iVar5 == 6) {
      uVar7 = param_1[3];
      if (uVar7 != 0) {
        if ((param_1[6] == 0x33564d57) || (param_1[6] == 0x33766d77)) {
          FUN_ram_02da6024(iVar13,param_1[4],param_1[5],0x11);
          if (4 < (uint)param_1[3]) {
            param_1[3] = 4;
          }
        }
        else {
          FUN_ram_02da6024(iVar13,param_1[4],param_1[5],0x10);
        }
        FUN_ram_02dafcc0(param_1[10],*param_1,param_1[3]);
      }
      *param_3 = param_1[4];
      param_3[1] = param_1[5];
      iVar5 = *(int *)(iVar6 + 0x2d814);
      param_3[8] = *(uint *)(iVar5 + 0x5c);
      param_3[9] = *(uint *)(iVar5 + 0x74);
      param_3[10] = (uint)*(byte *)(iVar5 + 0x78);
      param_3[0x10] = (uint)*(byte *)(iVar5 + 0x32b);
      param_3[0x12] = (uint)*(byte *)(iVar5 + 0x6c);
      bVar1 = *(byte *)(iVar5 + 0x32d);
      param_3[0x16] = uVar7;
      param_3[0x13] = (uint)bVar1;
      goto LAB_ram_02dcb998;
    }
  }
  if (param_3[0x15] != 0) {
    return 0;
  }
  pcVar9 = "es_SequenceHeaderInit";
  uVar11 = 0x4e2;
  pcVar12 = "!info->sequence_parsed_flag and return fail.\n";
LAB_ram_02dcb9c0:
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s",pcVar9,uVar11,pcVar12);
  return 1;
}
