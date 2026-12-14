// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dc9c90、FUN_ram_02ddc99c、FUN_ram_02d1a142、FUN_ram_02dc9fd6，使用字符串 "[ES][Err][%s:%d]%s"，并访问全局量 LAB_ram_02dcbd50，根据条件分支处理。
// 名称：FUN_ram_02dcbc0e
// 地址：0x2dcbc0e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcbc0e(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_gp;
  uint local_38;
  uint local_34;

  bVar1 = *(byte *)((int)param_1 + 0x6d5);
  uVar8 = (uint)bVar1;
  if (uVar8 != 0) {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Feed",0xa86,
                     "PE_ES_Feed cannt be called when this is configured as decoder api.\n");
    return 1;
  }
  param_1[0x53] = -1;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  *(byte *)((int)param_1 + 0x6d6) = bVar1;
  *(byte *)((int)param_1 + 0x6d7) = bVar1;
  if ((char)param_1[0x58] == '\x01') {
    iVar2 = param_1[10];
    uVar4 = 4;
    iVar5 = 0;
  }
  else {
    FUN_ram_02dc9c90();
    if (((char)param_1[0x1b5] != '\0') &&
       (local_38 = uVar8, local_34 = uVar8, 1 < *(int *)(param_1[10] + 0x464) - 1U)) {
      iVar5 = param_2[1];
      iVar2 = *param_1 + *param_2;
      iVar5 = FUN_ram_02ddc99c(iVar2,iVar5,&local_38,iVar5 + 8 + iVar2,
                               ((param_1[1] - *param_2) - iVar5) + -0xd,&local_34);
      if (iVar5 < 1) {
        uVar4 = 0x6a8;
        pcVar7 = "parsing data fail\n";
LAB_ram_02dcbd50:
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_IosMirrorParsingData",uVar4,pcVar7);
      }
      else {
        iVar10 = *param_2;
        iVar2 = iVar2 + iVar5;
        iVar9 = *param_1;
        *(byte *)(iVar2 + local_38) = bVar1;
        uVar6 = iVar10 + local_38 + iVar9;
        uVar8 = uVar6 & 0xffffffe0;
        *(byte *)(local_38 + iVar2 + 1) = bVar1;
        *(byte *)(local_38 + iVar2 + 2) = bVar1;
        *(undefined1 *)(local_38 + iVar2 + 3) = 1;
        *(byte *)(iVar2 + local_38 + 4) = bVar1;
        iVar2 = param_1[9];
        iVar9 = *param_2;
        *(uint *)(iVar2 + 4) = iVar9 + local_38;
        *(uint *)(iVar2 + 8) = iVar9 + local_38 + iVar5 + 5;
        iVar2 = FUN_ram_02d1a142(uVar8,((uVar6 + 0x24) - uVar8) + iVar5 & 0xffffffe0);
        if (iVar2 != 0) {
          uVar4 = 0x6a0;
          pcVar7 = "flush failed\n";
          goto LAB_ram_02dcbd50;
        }
      }
      if (iVar5 < 0) {
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Feed",0xab6,"ios mirror parsing failed\n");
        iVar5 = 0;
        goto LAB_ram_02dcbe8a;
      }
    }
    if (*(char *)(unaff_gp + -0xa50) != '\0') {
      iVar2 = param_2[1];
      uVar8 = 0;
      for (uVar6 = 0; uVar6 != iVar2 - 5U >> 2; uVar6 = uVar6 + 1) {
        uVar3 = *(uint *)(*param_1 + *param_2 + uVar6 * 4);
        uVar8 = uVar8 ^ uVar3 * 0x2000000 + (uVar3 & 0xff00) * 0x100 + (uVar3 & 0xff) * 0x100;
        uVar8 = uVar8 >> 0x1f | uVar8 << 1;
      }
      iVar5 = 0;
      *(uint *)(unaff_gp + -0xa54) = uVar8;
      param_1[0x54] = iVar2;
      param_1[0x52] = 0;
      goto LAB_ram_02dcbe8a;
    }
    iVar5 = FUN_ram_02dc9fd6(param_1);
    if (iVar5 == 0) {
      if (*(int *)(param_1[10] + 0x464) == 2) {
        uVar4 = FUN_ram_02dcd1b6(param_1);
        iVar2 = FUN_ram_02dcd706();
        if (iVar2 == 1) {
          FUN_ram_02dcd6fa(uVar4,2);
        }
        iVar2 = FUN_ram_02dcd54c(param_1);
        if ((iVar2 != 1) && (iVar2 != -2)) {
          FUN_ram_02e6869e("PB_result:%d\n",iVar2);
        }
      }
      goto LAB_ram_02dcbe8a;
    }
    if (iVar5 == 0xe) {
      if (((*(int *)(param_1[10] + 0x464) == 2) && (iVar2 = FUN_ram_02dcd54c(param_1), iVar2 != 1))
         && (iVar2 != -2)) {
        FUN_ram_02e6869e("PB_result:%d\n",iVar2);
      }
      iVar2 = param_1[10];
      uVar4 = 9;
    }
    else {
      if (iVar5 == 1) {
        return 1;
      }
      if (iVar5 == 10) {
        return 0xf;
      }
      FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Feed",0xae7,"prasing frame failed.\n");
      iVar2 = param_1[10];
      uVar4 = 5;
    }
  }
  FUN_ram_02dc9ecc(iVar2,uVar4);
LAB_ram_02dcbe8a:
  iVar2 = param_1[0x53];
  iVar9 = param_1[0x54];
  iVar10 = param_1[0x55];
  iVar11 = param_1[0x56];
  *param_3 = param_1[0x52];
  param_3[1] = iVar2;
  param_3[2] = iVar9;
  param_3[3] = iVar10;
  param_3[4] = iVar11;
  return iVar5;
}
