// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0008b8ec、FUN_000902d4、FUN_000812cc、FUN_0009777e，使用字符串 "/etc/fb.modes"，并访问全局量 LAB_00048d5e，按多分支选择处理路径。
// 名称：FUN_00048c70
// 地址：0x48c70
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00048c70(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  char *pcVar12;
  char *unaff_r8;
  char *pcVar13;
  char *pcVar14;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  int local_170;
  int local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_150;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  uint local_e8;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_74;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [32];

  pcVar13 = "/etc/fb.modes";
  pcVar14 = "/dev/fb0";
  uVar11 = 0;
  FUN_0008b6e8(&local_168,0xff,0xa0);
  while( true ) {
    param_1 = param_1 + -1;
    puVar10 = param_2 + 1;
    if ((param_1 < 1) || (pcVar12 = (char *)*puVar10, pcVar12 == (char *)0x0)) break;
    if (*pcVar12 == '-') {
      iVar4 = 0;
      pcVar12 = pcVar12 + 1;
LAB_00048d5e:
      iVar5 = FUN_0008b8ec(pcVar12);
      if (iVar5 != 0) goto code_r0x00048d6e;
      pcVar12 = (char *)(uint)(byte)(&DAT_000b026e)[iVar4 * 0xb];
      if ((int)pcVar12 < param_1) {
        uVar9 = (uint)(byte)(&DAT_000b026f)[iVar4 * 0xb];
        if (uVar9 == 0x68) {
          uVar2 = param_2[2];
LAB_00048e0c:
          local_150 = FUN_000902d4(uVar2);
          goto LAB_00048e4c;
        }
        if (0x68 < uVar9) goto switchD_00048da2_caseD_5;
        if (uVar9 == 0x65) {
          local_164 = FUN_000902d4(param_2[2]);
          goto LAB_00048e4c;
        }
        if (0x65 < uVar9) {
switchD_00048da2_caseD_5:
          if (0xd < uVar9) goto LAB_00048e4c;
LAB_00048dbc:
          if ((1 << uVar9 & 0x2806U) == 0) goto LAB_00048e4c;
          goto LAB_00048dce;
        }
        if (0xd < uVar9) {
          if (uVar9 == 100) {
            local_168 = FUN_000902d4(param_2[2]);
            goto LAB_00048e4c;
          }
          goto switchD_00048da2_caseD_5;
        }
        if (uVar9 == 0) goto LAB_00048dbc;
        switch(uVar9) {
        case 1:
          pcVar14 = (char *)param_2[2];
          break;
        case 2:
          pcVar13 = (char *)param_2[2];
          break;
        case 3:
          local_168 = FUN_000902d4(param_2[2]);
          local_164 = FUN_000902d4(param_2[3]);
          local_160 = FUN_000902d4(param_2[4]);
          local_15c = FUN_000902d4(param_2[5]);
          uVar2 = param_2[6];
          goto LAB_00048e0c;
        case 4:
          local_104 = FUN_000902d4(param_2[2]);
          local_100 = FUN_000902d4(param_2[3]);
          local_fc = FUN_000902d4(param_2[4]);
          local_f8 = FUN_000902d4(param_2[5]);
          local_f4 = FUN_000902d4(param_2[6]);
          local_f0 = FUN_000902d4(param_2[7]);
          local_ec = FUN_000902d4(param_2[8]);
          goto LAB_00048e4c;
        default:
          goto switchD_00048da2_caseD_5;
        case 6:
          local_e8 = local_e8 | 1;
          goto LAB_00048e4c;
        case 7:
          local_e8 = local_e8 | 2;
LAB_00048e4c:
          uVar11 = uVar11 | 1;
          break;
        case 0xb:
          uVar11 = uVar11 | 8;
          break;
        case 0xd:
          uVar11 = uVar11 | 2;
        }
LAB_00048dce:
        param_1 = param_1 - (int)pcVar12;
        puVar10 = puVar10 + (int)pcVar12;
        goto LAB_00048d50;
      }
      goto LAB_00048d48;
    }
    unaff_r8 = pcVar12;
    if (param_1 != 1) {
LAB_00048d48:
      FUN_000812cc();
      unaff_r8 = pcVar12;
    }
    uVar11 = uVar11 | 4;
LAB_00048d50:
    param_2 = puVar10;
  }
  uVar2 = FUN_0009777e(pcVar14,0);
  FUN_00097786(uVar2,0x4600,auStack_c8,"FBIOGET_VSCREENINFO");
  if ((int)(uVar11 << 0x1d) < 0) {
    uVar3 = FUN_0001dabc(pcVar13);
    while (iVar4 = FUN_0001d8e8(uVar3,&local_170,0x470102,&DAT_000af51a), iVar4 != 0) {
      iVar4 = FUN_0008b8ec(local_170,"mode");
      if (((iVar4 == 0) && (local_16c != 0)) &&
         (iVar4 = FUN_0008be0c(local_16c,unaff_r8), iVar4 != 0)) {
        iVar5 = FUN_0008b934(unaff_r8);
        cVar1 = *(char *)(iVar4 + iVar5);
        if (((((cVar1 == '\0') || ((byte)(cVar1 - 9U) == 0x17)) || ((byte)(cVar1 - 9U) < 5)) &&
            (*(char *)(iVar4 + iVar5 + -1) != '\"')) ||
           ((cVar1 == '\"' && (*(char *)(iVar4 + -1) == '\"')))) break;
      }
    }
    if (local_170 == 0) {
LAB_00048d36:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(&LAB_000af51e_1,unaff_r8);
    }
switchD_00048eae_default:
    iVar5 = FUN_0001d8e8(uVar3,&local_170,0x470102,&DAT_000aa7bc);
    iVar4 = local_170;
    if (iVar5 == 0) goto LAB_00048d36;
    iVar6 = FUN_0008b8ec(local_170,&LAB_000af536_1);
    iVar5 = local_16c;
    if (iVar6 == 0) {
      uVar11 = uVar11 | 1;
      goto LAB_00048fde;
    }
    iVar4 = FUN_00097a02("geometry",iVar4);
    switch(iVar4) {
    case 0:
      FUN_0009d07a(iVar5,&LAB_000af544_1,auStack_c8,auStack_c4,auStack_c0,auStack_bc,auStack_b0);
      goto switchD_00048eae_default;
    case 1:
      FUN_0009d07a(iVar5,&LAB_000af53e_1,auStack_64,auStack_60,auStack_5c,auStack_58,auStack_54,
                   auStack_50,auStack_4c);
      goto switchD_00048eae_default;
    case 2:
    case 3:
      pcVar13 = "false";
      uVar8 = *(undefined4 *)(&DAT_000a39fc + (iVar4 + -2) * 4);
      puVar7 = auStack_44;
      goto LAB_00048f06;
    case 4:
    case 5:
    case 6:
      pcVar13 = "low";
      uVar8 = *(undefined4 *)(&DAT_000a3a04 + (iVar4 + -4) * 4);
      break;
    case 7:
      pcVar13 = "false";
      uVar8 = 4;
      break;
    case 8:
      FUN_0009d07a(iVar5,&LAB_000af554,&local_18c,&local_190,&local_184,&local_188,&local_17c,
                   &local_180,&local_174,&local_178);
      local_a8 = local_190;
      local_9c = local_188;
      local_a4 = local_18c;
      local_98 = local_184;
      uStack_94 = 0;
      local_a0 = 0;
      local_90 = local_180;
      local_8c = local_17c;
      uStack_88 = 0;
      local_84 = local_178;
      local_80 = local_174;
      uStack_7c = 0;
    default:
      goto switchD_00048eae_default;
    }
    puVar7 = auStack_48;
LAB_00048f06:
    FUN_00094bca(puVar7,uVar8,iVar5,pcVar13);
    goto switchD_00048eae_default;
  }
LAB_00048fde:
  if ((int)(uVar11 << 0x1f) < 0) {
    FUN_00094b16(auStack_c8,&local_168);
    if ((int)(uVar11 << 0x1c) < 0) {
      local_74 = 0x40;
    }
    FUN_00097786(uVar2,0x4601,auStack_c8,&LAB_000af56c);
  }
  else if (uVar11 == 0) goto LAB_00048fcc;
  if (-1 < (int)(uVar11 << 0x1e)) {
    return 0;
  }
LAB_00048fcc:
  FUN_00011810(auStack_c8);
  return 0;
code_r0x00048d6e:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0x24) goto LAB_00048d48;
  goto LAB_00048d5e;
}
