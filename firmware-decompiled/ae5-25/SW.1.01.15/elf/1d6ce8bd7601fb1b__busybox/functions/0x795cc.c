// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00079420、FUN_000812cc、FUN_00079410、FUN_000772e8，使用字符串 "^yaqrFl"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_000795cc
// 地址：0x795cc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000795cc(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint local_2c [2];

  uVar3 = FUN_000911d4(param_2,"^yaqrFl");
  if ((int)(uVar3 << 0x1a) < 0) {
    FUN_00079420();
  }
  iVar16 = param_2 + DAT_000d91f4 * 4;
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    FUN_000812cc();
  }
  uVar4 = FUN_00079410();
  uVar5 = FUN_000772e8();
  FUN_0009747a(uVar5,0x705,local_2c,"can\'t get adapter functionality matrix");
  if ((uVar3 & 0x10) == 0) {
    iVar6 = *(int *)(iVar16 + 4);
    if ((int)(uVar3 << 0x1c) < 0) {
      uVar14 = 2;
    }
    else {
      uVar14 = (uVar3 & 7) >> 2;
    }
    if ((uVar3 & 2) == 0) {
      uVar15 = 0x77;
      uVar13 = 3;
    }
    else {
      uVar15 = 0x7f;
      uVar13 = 0;
    }
    if (iVar6 != 0) {
      uVar13 = FUN_0009031e(iVar6,0x10,uVar13,uVar15);
      iVar16 = *(int *)(iVar16 + 8);
      if (iVar16 != 0) {
        uVar15 = FUN_0009031e(iVar16,0x10,uVar13,uVar15);
      }
    }
    if ((local_2c[0] & 0x30000) == 0) {
      pcVar8 = "detection commands";
LAB_0007968e:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(&LAB_000b93c6_1,pcVar8);
    }
    if (uVar14 == 1) {
      if (-1 < (int)(local_2c[0] << 0xf)) {
        pcVar8 = "SMBus quick write";
        goto LAB_0007968e;
      }
    }
    else if (uVar14 == 2) {
      if (-1 < (int)(local_2c[0] << 0xe)) {
        pcVar8 = "SMBus receive byte";
        goto LAB_0007968e;
      }
    }
    else if (uVar14 == 0) {
      if (-1 < (int)(local_2c[0] << 0xf)) {
        FUN_000974ac(&LAB_000b93f0,&LAB_000b93de);
      }
      if (-1 < (int)(local_2c[0] << 0xe)) {
        FUN_000974ac(&LAB_000b93f0,"SMBus receive byte");
      }
    }
    if (-1 < (int)(uVar3 << 0x1f)) {
      FUN_000974ac(&LAB_000b9428);
      FUN_000795a4();
    }
    FUN_0008f540(&LAB_000b9456_1);
    uVar3 = 0;
    do {
      FUN_0008a950(&LAB_000b948a_1,uVar3);
      uVar12 = uVar3;
      do {
        FUN_00097222();
        if (uVar14 == 0) {
          if (uVar12 - 0x30 < 8) {
            uVar10 = 2;
          }
          else if (uVar12 - 0x50 < 0x10) {
            uVar10 = 2;
          }
          else {
            uVar10 = 1;
          }
        }
        else {
          uVar10 = uVar14;
        }
        if ((uVar12 < uVar13) || (uVar15 < uVar12)) {
LAB_00079720:
          pcVar8 = "   ";
LAB_00079722:
          FUN_0008a950(pcVar8);
        }
        else {
          if (uVar10 == 2) {
            uVar2 = local_2c[0] & 0x20000;
          }
          else {
            uVar2 = local_2c[0] & 0x10000;
          }
          if (uVar2 == 0) goto LAB_00079720;
          iVar16 = FUN_00098b08(uVar5,0x703,uVar12);
          if (iVar16 < 0) {
            piVar7 = (int *)FUN_000986b4();
            if (*piVar7 != 0x10) {
                    /* WARNING: Subroutine does not return */
              FUN_00097726("can\'t set address to 0x%02x",uVar12);
            }
            pcVar8 = "UU ";
            goto LAB_00079722;
          }
          if (uVar10 == 2) {
            iVar16 = FUN_000967bc(uVar5);
          }
          else {
            iVar16 = FUN_0009675c(uVar5,0,0,0,0);
          }
          if (iVar16 < 0) {
            pcVar8 = "-- ";
            goto LAB_00079722;
          }
          FUN_0008a950("%02x ",uVar12);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != uVar3 + 0x10);
      thunk_FUN_0008f50c(10);
      uVar3 = uVar12;
    } while (uVar12 != 0x80);
  }
  else {
    puVar11 = &DAT_000a4714;
    FUN_0008a950(&LAB_000b9382,uVar4);
    while (uVar3 = *puVar11, uVar3 != 0) {
      puVar1 = puVar11 + 1;
      puVar11 = puVar11 + 2;
      if ((uVar3 & local_2c[0]) == 0) {
        puVar9 = &LAB_000b7e20;
      }
      else {
        puVar9 = &LAB_000b7e1a_1;
      }
      FUN_0008a950(&LAB_000b93aa,*puVar1,puVar9);
    }
  }
  return 0;
}
