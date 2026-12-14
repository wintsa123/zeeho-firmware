// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911d4、FUN_00090b98、FUN_0001d8e8、FUN_00090b6e，使用字符串 "/dev/fb0"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0007b96c
// 地址：0x7b96c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b96c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 unaff_r9;
  undefined1 *puVar15;
  undefined *unaff_r10;
  int iVar16;
  char *unaff_r11;
  int *piVar17;
  int local_44;
  int local_40;
  char *local_3c;
  int local_38;
  int iStack_34;
  uint local_30;
  undefined4 local_2c;

  piVar1 = (int *)FUN_000976be(0x120);
  local_3c = "/dev/fb0";
  local_44 = 0;
  local_40 = 0;
  piVar17 = &local_44;
  DAT_000d9a80 = piVar1;
  uVar2 = FUN_000911d4(param_2,"cs:d:i:f:",piVar1 + 10,&local_3c,&local_40,piVar17);
  if (local_40 == 0) goto LAB_0007b9d4;
  unaff_r10 = &DAT_000b1d77;
  param_2 = FUN_00090b98(local_40,FUN_0008fcc0 + 1);
  unaff_r9 = 0x540202;
  unaff_r11 = "BAR_WIDTH";
LAB_0007b9c0:
  iVar3 = FUN_0001d8e8(param_2,&local_30,unaff_r9,unaff_r10);
  if (iVar3 == 0) {
    FUN_00090b6e(param_2);
LAB_0007b9d4:
    if (piVar1[10] != 0) {
      uVar7 = FUN_0009777e(local_3c,2);
      piVar1 = DAT_000d9a80;
      FUN_00097786(uVar7,0x4600,DAT_000d9a80 + 0xb,"FBIOGET_VSCREENINFO");
      FUN_00097786(uVar7,0x4602,piVar1 + 0x33,"FBIOGET_FSCREENINFO");
      uVar11 = piVar1[0x11];
      if (uVar11 != 0x20) {
        if (0x20 < uVar11) {
LAB_0007ba48:
          pcVar5 = "unsupported %u bpp";
          goto LAB_0007b9f6;
        }
        if (uVar11 != 0x18) {
          if (0x18 < uVar11) goto LAB_0007ba48;
          if (uVar11 == 8) {
            FUN_0007b8fc(uVar7);
          }
          else if (uVar11 != 0x10) goto LAB_0007ba48;
        }
      }
      iVar3 = piVar1[0xe];
      piVar1[0x45] = 8 - piVar1[0x14];
      piVar1[0x46] = 8 - piVar1[0x17];
      piVar1[0x47] = 8 - piVar1[0x1a];
      piVar1[0x44] = piVar1[0x11] + 7U >> 3;
      if (iVar3 == 0) {
        iVar3 = piVar1[0xc];
      }
      iVar3 = FUN_00086aac(0,piVar1[0x3e] * iVar3,2,1,uVar7,piVar17,0);
      *piVar1 = iVar3;
      if (iVar3 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_00097726(&DAT_000abac4);
      }
      *piVar1 = iVar3 + piVar1[0x3e] * piVar1[0x10] + piVar1[0xf] * piVar1[0x44];
      FUN_0009ea74(uVar7);
      if ((local_44 != 0) && ((uVar2 & 1) != 0)) {
        FUN_000971dc(1,&DAT_000badfa,6);
      }
      piVar17 = DAT_000d9a80;
      pcVar5 = (char *)DAT_000d9a80[10];
      if ((*pcVar5 == '-') && (pcVar5[1] == '\0')) {
        puVar12 = &DAT_000d9090;
      }
      else {
        iVar3 = FUN_000920de(pcVar5,0);
        if (iVar3 < 0) {
          iVar3 = FUN_00080ec8(piVar17[10]);
        }
        puVar12 = (undefined *)FUN_00080c64(iVar3 << 1);
      }
      puVar13 = &DAT_000d9228;
      goto LAB_0007baf6;
    }
    FUN_000812cc();
  }
  iVar3 = FUN_00090300(local_2c);
  piVar4 = (int *)FUN_00097a02(unaff_r11,local_30);
  if (-1 < (int)piVar4) {
    piVar6 = piVar4;
    if ((int)piVar4 < 9) {
      piVar6 = DAT_000d9a80 + (int)piVar4;
    }
    if ((int)piVar4 < 9) {
      piVar6[1] = iVar3;
    }
    goto LAB_0007b9c0;
  }
  pcVar5 = "syntax error: %s";
  uVar11 = local_30;
  goto LAB_0007b9f6;
  while( true ) {
    puVar13 = (undefined4 *)FUN_0008b878(puVar13,0x23);
    *(undefined1 *)puVar13 = 0;
    iVar3 = FUN_0009d07a(&DAT_000d9228,"P6 %u %u %u",&local_38,&iStack_34,&local_30);
    if ((iVar3 == 3) && ((int)local_30 < 0x100)) break;
LAB_0007baf6:
    if (((int)&DAT_000d9628 - (int)puVar13 < 2) ||
       (iVar3 = FUN_0009c6cc(puVar13,(int)&DAT_000d9628 - (int)puVar13,puVar12), iVar3 == 0))
    goto LAB_0007bafe;
  }
  iVar16 = 0;
  iVar3 = local_38 * 3;
  puVar8 = (undefined1 *)FUN_00097610(iVar3);
  if ((uint)piVar17[0xb] < (uint)(local_38 + piVar17[8])) {
    local_38 = piVar17[0xb] - piVar17[8];
  }
  iVar14 = iStack_34;
  if ((uint)piVar17[0xc] < (uint)(iStack_34 + piVar17[9])) {
    iVar14 = piVar17[0xc] - piVar17[9];
  }
  while( true ) {
    if (iVar16 == iVar14) {
      FUN_0008603c(puVar8);
      FUN_0009c61e(puVar12);
      if (local_44 != 0) {
        puVar12 = (undefined *)FUN_0008fcc0();
        if (puVar12 != &DAT_000d9090) {
          FUN_00085074(local_44,1);
        }
        FUN_0007b568(0);
        while ((pbVar9 = (byte *)FUN_0009125c(puVar12), pbVar9 != (byte *)0x0 &&
               (iVar3 = FUN_00097a30(pbVar9,"exit"), iVar3 == 0))) {
          uVar11 = FUN_0009d462(pbVar9);
          if ((*pbVar9 - 0x30 < 10) && (uVar11 < 0x65)) {
            FUN_0007b568();
          }
          FUN_0008603c(pbVar9);
        }
        if ((uVar2 & 1) != 0) {
          FUN_000971dc(1,&DAT_000aa663,6);
        }
      }
      return 0;
    }
    iVar10 = FUN_0009ca36(puVar8,1,iVar3,puVar12);
    if (iVar3 != iVar10) break;
    iVar10 = *piVar17 + piVar17[0x3e] * (piVar17[9] + iVar16) + piVar17[8] * piVar17[0x44];
    for (puVar15 = puVar8; puVar15 != puVar8 + local_38 * 3; puVar15 = puVar15 + 3) {
      uVar7 = FUN_0007b4ac(*puVar15,puVar15[1],puVar15[2]);
      FUN_0007b478(iVar10,uVar7);
      iVar10 = iVar10 + piVar17[0x44];
    }
    iVar16 = iVar16 + 1;
  }
LAB_0007bafe:
  uVar11 = piVar17[10];
  pcVar5 = "bad PPM file \'%s\'";
LAB_0007b9f6:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar5,uVar11);
}
