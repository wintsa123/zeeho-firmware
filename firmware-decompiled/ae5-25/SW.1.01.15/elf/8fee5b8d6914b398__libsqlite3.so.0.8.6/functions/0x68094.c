// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002cfcc、FUN_000357e8、FUN_00049d58、FUN_0001dacc、FUN_0003c380，使用字符串 "result"，并访问全局量 DAT_0008117c，按多分支选择处理路径。
// 名称：FUN_00068094
// 地址：0x68094
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00068094(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  char cVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  size_t sVar9;
  int iVar10;
  byte *pbVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  short *psVar17;
  char *pcVar18;
  int iVar19;
  byte *pbVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  int iVar24;
  undefined **ppuVar25;
  undefined4 uVar26;
  undefined1 uVar27;
  uint uVar28;
  int iVar29;
  undefined4 uVar30;
  int iVar31;
  char *pcVar32;
  int *piVar33;
  int *piVar34;
  int *piVar35;
  undefined4 *puVar36;
  bool bVar37;
  undefined8 uVar38;
  byte *local_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8;
  undefined4 *local_a4;
  undefined8 *local_98;
  int *local_94;
  undefined1 *local_90;
  uint local_8c;
  undefined4 *local_80;
  int local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  undefined1 *local_6c;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined8 local_50;
  undefined4 uStack_48;
  int local_40;
  byte *local_3c;
  byte *local_38;
  int iStack_34;

  piVar34 = (int *)param_1[2];
  piVar33 = (int *)*param_1;
  if ((piVar34 == (int *)0x0) && (piVar34 = (int *)FUN_0002cfcc(), piVar34 == (int *)0x0)) {
    return;
  }
  *(byte *)(piVar34 + 0x24) = *(byte *)(piVar34 + 0x24) | 0x20;
  param_1[0xb] = 2;
  local_b0 = (char *)FUN_000357e8(param_1,param_2,param_3,&local_60);
  if ((int)local_b0 < 0) {
    return;
  }
  iVar24 = piVar33[4];
  if ((local_b0 == (char *)0x1) && (iVar10 = FUN_00049d58(param_1), iVar10 != 0)) {
    return;
  }
  pbVar6 = (byte *)FUN_0001dacc(piVar33,local_60);
  if (pbVar6 == (byte *)0x0) {
    return;
  }
  if (param_5 == 0) {
    local_b4 = (byte *)FUN_0001dacc(piVar33,param_4);
  }
  else {
    local_b4 = (byte *)FUN_0003c380(piVar33,&DAT_0008117c,param_4);
  }
  iVar13 = (int)local_b0 * 0x10;
  iVar10 = iVar24 + iVar13;
  if (param_3[1] == 0) {
    local_a8 = (char *)0x0;
  }
  else {
    local_a8 = *(char **)(iVar24 + iVar13);
  }
  iVar24 = FUN_000356fc(param_1,0x13,pbVar6,local_b4,local_a8);
  if (iVar24 != 0) goto LAB_0006817a;
  piVar33[0x61] = 0;
  local_38 = local_b4;
  local_40 = iVar24;
  local_3c = pbVar6;
  iStack_34 = iVar24;
  iVar24 = sqlite3_file_control(piVar33,local_a8,0xe,&local_40);
  if (iVar24 == 0) {
    if (local_40 != 0) {
      FUN_0002d058(piVar34,"result",local_40);
    }
    sqlite3_free(local_40);
    goto LAB_0006817a;
  }
  if (iVar24 != 0xc) {
    if (local_40 != 0) {
      FUN_000355e4(param_1,"%s");
      sqlite3_free(local_40);
    }
    param_1[3] = iVar24;
    param_1[9] = param_1[9] + 1;
    goto LAB_0006817a;
  }
  iVar24 = 0x39;
  iVar19 = 0x39;
  pcVar32 = "index_xinfo";
  iVar29 = 0;
  while( true ) {
    iVar7 = sqlite3_stricmp(pbVar6,pcVar32);
    iVar24 = iVar24 >> 1;
    if (iVar7 == 0) break;
    if (iVar7 < 0) {
      iVar19 = iVar24 + -1;
    }
    else {
      iVar29 = iVar24 + 1;
    }
    iVar24 = iVar29 + iVar19;
    if (iVar19 < iVar29) goto LAB_0006817a;
    pcVar32 = *(char **)(&DAT_0009864c + (iVar24 >> 1) * 0xc);
  }
  bVar15 = (&UNK_00098651)[iVar24 * 0xc];
  if (((int)((uint)bVar15 << 0x1f) < 0) && (iVar19 = FUN_00060450(param_1), iVar19 != 0))
  goto LAB_0006817a;
  uVar28 = 0;
  switch((&UNK_00098650)[iVar24 * 0xc]) {
  case 0:
    uVar28 = 1 << ((uint)local_b0 & 0xff);
    piVar34[0x25] = piVar34[0x25] | uVar28;
    uVar30 = *(undefined4 *)(&UNK_00098654 + iVar24 * 0xc);
    if ((local_b0 != (char *)0x1) &&
       (*(char *)(*(int *)(*(int *)(*piVar34 + 0x10) + iVar13 + 4) + 9) != '\0')) {
      piVar34[0x26] = uVar28 | piVar34[0x26];
    }
    if ((local_b4 == (byte *)0x0) || ((bVar15 & 2) != 0)) {
      iVar24 = FUN_0002df1c(piVar34,3,&DAT_00085b10);
      *(char **)(iVar24 + 4) = local_b0;
      *(char **)(iVar24 + 0x18) = local_b0;
      *(undefined4 *)(iVar24 + 0x20) = uVar30;
      FUN_00026fa0(piVar34,1);
      if (*(char *)(*piVar34 + 0x45) == '\0') {
        FUN_0002c720(piVar34,0,0,pbVar6,0xffffffff);
      }
      *(byte *)(piVar34 + 0x24) = *(byte *)(piVar34 + 0x24) & 0xdf;
    }
    else {
      iVar24 = FUN_0002df1c(piVar34,2,&DAT_00085b08);
      *(char **)(iVar24 + 4) = local_b0;
      *(char **)(iVar24 + 0x18) = local_b0;
      *(undefined4 *)(iVar24 + 0x1c) = uVar30;
      local_50 = CONCAT44(local_50._4_4_,(uint)bVar15) & 0xffffffff00000002;
      FUN_000175d8(local_b4,&local_50);
      *(uint *)(iVar24 + 0x20) = (uint)local_50;
    }
    break;
  case 1:
    uVar30 = *(undefined4 *)(iVar10 + 4);
    if (local_b4 == (byte *)0x0) {
      iVar24 = FUN_0001f894(uVar30);
      FUN_0002de90(piVar34,"auto_vacuum",iVar24,iVar24 >> 0x1f);
    }
    else {
      uVar28 = (uint)*local_b4;
      cVar5 = (&DAT_000842d0)[uVar28];
      if (cVar5 == 'n') {
        pbVar20 = &UNK_000811e4;
        pbVar11 = local_b4;
        do {
          if (uVar28 == 0) goto LAB_0006a1b8;
          pbVar11 = pbVar11 + 1;
          uVar28 = (uint)*pbVar11;
          pbVar20 = pbVar20 + 1;
        } while ((&DAT_000842d0)[uVar28] == (&DAT_000842d0)[*pbVar20]);
      }
      else if (cVar5 == 'f') {
        pbVar20 = (byte *)0x83c84;
        pbVar11 = local_b4;
        do {
          if (uVar28 == 0) {
            iVar24 = 1;
            goto LAB_0006a650;
          }
          pbVar11 = pbVar11 + 1;
          uVar28 = (uint)*pbVar11;
          pbVar20 = pbVar20 + 1;
        } while ((&DAT_000842d0)[uVar28] == (&DAT_000842d0)[*pbVar20]);
      }
      else if (cVar5 == 'i') {
        pcVar32 = "incremental";
        pbVar11 = local_b4;
LAB_0006a600:
        if (uVar28 != 0) goto code_r0x0006a604;
        iVar24 = 2;
LAB_0006a650:
        *(char *)(piVar33 + 0x12) = (char)iVar24;
        iVar10 = FUN_0001f848(uVar30,iVar24);
        if (iVar10 != 0) break;
        uVar28 = iVar24 - 1;
        goto LAB_000696be;
      }
LAB_00069690:
      local_50 = (ulonglong)local_50._4_4_ << 0x20;
      FUN_000175d8(local_b4,&local_50);
      uVar28 = (uint)local_50;
      if ((uint)local_50 < 3) {
        *(char *)(piVar33 + 0x12) = (char)local_50;
        iVar24 = FUN_0001f848(uVar30,(uint)local_50);
        if ((iVar24 == 0) && (uVar28 = uVar28 - 1, uVar28 < 2)) {
LAB_000696be:
          iVar10 = piVar34[0x22];
          iVar24 = FUN_0002df1c(piVar34,5,&DAT_00085ae4);
          uVar16 = piVar34[0x25];
          *(int *)(iVar24 + 0x30) = iVar10 + 4;
          uVar14 = 1 << ((uint)local_b0 & 0xff);
          *(char **)(iVar24 + 4) = local_b0;
          *(char **)(iVar24 + 0x18) = local_b0;
          *(char **)(iVar24 + 0x54) = local_b0;
          *(uint *)(iVar24 + 0x5c) = uVar28;
          piVar34[0x25] = uVar16 | uVar14;
          if ((local_b0 != (char *)0x1) &&
             (*(char *)(*(int *)(*(int *)(*piVar34 + 0x10) + iVar13 + 4) + 9) != '\0')) {
            piVar34[0x26] = piVar34[0x26] | uVar14;
          }
        }
      }
      else {
LAB_0006a1b8:
        *(undefined1 *)(piVar33 + 0x12) = 0;
        FUN_0001f848(uVar30);
      }
    }
    break;
  case 2:
    if (local_b4 == (byte *)0x0) {
      FUN_0002de90(piVar34,pcVar32,(piVar33[6] & *(uint *)(&UNK_00098654 + iVar24 * 0xc)) != 0,0);
      break;
    }
    uVar28 = *(uint *)(&UNK_00098654 + iVar24 * 0xc);
    if (*(char *)((int)piVar33 + 0x43) == '\0') {
      uVar28 = uVar28 & 0xfff7ffff;
    }
    iVar24 = FUN_000227f8(local_b4,1,0);
    if (iVar24 == 0) {
      piVar33[6] = piVar33[6] & ~uVar28;
      if (uVar28 == 0x2000000) {
        piVar33[0x70] = 0;
        piVar33[0x71] = 0;
      }
    }
    else {
      piVar33[6] = piVar33[6] | uVar28;
    }
    FUN_0002cf84(piVar34,0x96,0,0,0);
    cVar5 = *(char *)((int)piVar33 + 0x43);
    goto joined_r0x000697f2;
  default:
    if (local_b4 != (byte *)0x0) {
      local_50 = (ulonglong)local_50._4_4_ << 0x20;
      FUN_000175d8(local_b4,&local_50);
      sqlite3_busy_timeout(piVar33,(uint)local_50);
    }
    FUN_0002de90(piVar34,"timeout",piVar33[0x6b],piVar33[0x6b] >> 0x1f);
    break;
  case 4:
    if (local_b4 == (byte *)0x0) {
      iVar24 = *(int *)(*(int *)(iVar10 + 0xc) + 0x50);
      FUN_0002de90(piVar34,"cache_size",iVar24,iVar24 >> 0x1f);
    }
    else {
      local_50 = (ulonglong)local_50._4_4_ << 0x20;
      FUN_000175d8(local_b4,&local_50);
      uVar30 = *(undefined4 *)(iVar10 + 4);
      *(uint *)(*(int *)(iVar10 + 0xc) + 0x50) = (uint)local_50;
      FUN_0001f6dc(uVar30);
    }
    break;
  case 5:
    if (local_b4 == (byte *)0x0) {
      if (piVar33[6] << 0x1a < 0) {
        iVar24 = FUN_0001f734(*(undefined4 *)(iVar10 + 4),0);
        iVar10 = iVar24 >> 0x1f;
      }
      else {
        iVar24 = 0;
        iVar10 = 0;
      }
      FUN_0002de90(piVar34,"cache_spill",iVar24,iVar10);
      break;
    }
    local_50 = CONCAT44(local_50._4_4_,1);
    iVar24 = FUN_000175d8(local_b4,&local_50);
    if (iVar24 != 0) {
      FUN_0001f734(*(undefined4 *)(iVar10 + 4),(uint)local_50);
    }
    iVar24 = FUN_000227f8(local_b4,1,(uint)local_50 != 0);
    if (iVar24 == 0) {
      uVar28 = piVar33[6] & 0xffffffdf;
    }
    else {
      uVar28 = piVar33[6] | 0x20;
    }
    cVar5 = *(char *)((int)piVar33 + 0x43);
    piVar33[6] = uVar28;
    goto joined_r0x000697f2;
  case 6:
    if (local_b4 != (byte *)0x0) {
      iVar24 = FUN_000227f8(local_b4,1,0);
      if (iVar24 == 0) {
        FUN_00034f14(piVar33,&DAT_000812dc,2,1,&DAT_000843f4,&LAB_0002fd80_1,0,0,0);
        FUN_00034f14(piVar33,&DAT_000812dc,3,1,&DAT_000843f4,&LAB_0002fd80_1,0,0,0);
        FUN_00034f14(piVar33,&DAT_000813e4,2,1,&DAT_000843f0,&LAB_0002fd80_1,0,0,0);
        FUN_0001e87c(piVar33,&DAT_000813e4,0xc);
        uVar30 = 4;
      }
      else {
        FUN_00034f14(piVar33,&DAT_000812dc,2,1,&DAT_00085b1c,&LAB_0002fd80_1,0,0,0);
        FUN_00034f14(piVar33,&DAT_000812dc,3,1,&DAT_00085b1c,&LAB_0002fd80_1,0,0,0);
        FUN_00034f14(piVar33,&DAT_000813e4,2,1,&DAT_000843f0,&LAB_0002fd80_1,0,0,0);
        FUN_0001e87c(piVar33,&DAT_000813e4,0xc);
        uVar30 = 0xc;
      }
      FUN_0001e87c(piVar33,&DAT_000812dc,uVar30);
    }
    break;
  case 7:
    param_1[0xb] = 2;
    FUN_0002c744(piVar34,2,&DAT_0009a050);
    piVar35 = (int *)piVar33[0x5d];
    if (piVar35 != (int *)0x0) {
      iVar24 = 0;
      do {
        FUN_0002d2f4(piVar34,1,&DAT_000812c4,iVar24,*(undefined4 *)piVar35[2]);
        FUN_0002cf84(piVar34,0x57,1,2,0);
        piVar35 = (int *)*piVar35;
        iVar24 = iVar24 + 1;
      } while (piVar35 != (int *)0x0);
    }
    break;
  case 8:
    param_1[0xb] = 1;
    local_50 = CONCAT44(local_50._4_4_,"compile_option");
    FUN_0002c744(piVar34,1,&local_50);
    iVar24 = 0;
    while( true ) {
      iVar10 = sqlite3_compileoption_get(iVar24);
      if (iVar10 == 0) break;
      FUN_0002d02c(piVar34,1);
      FUN_0002cf84(piVar34,0x57,1,1,0);
      iVar24 = iVar24 + 1;
    }
    *(byte *)(piVar34 + 0x24) = *(byte *)(piVar34 + 0x24) & 0xdf;
    break;
  case 10:
    param_1[0xb] = 3;
    FUN_0002c744(piVar34,3,&PTR_DAT_0009a044);
    iVar24 = piVar33[5];
    if (0 < iVar24) {
      iVar10 = 0;
      do {
        puVar22 = &DAT_00082190;
        iVar13 = *(int *)(piVar33[4] + iVar10 * 0x10 + 4);
        if (iVar13 != 0) {
          iVar24 = **(int **)(iVar13 + 4);
          if (*(char *)(iVar24 + 0x10) == '\0') {
            puVar22 = *(undefined1 **)(iVar24 + 0xb0);
          }
          FUN_0002d2f4(piVar34,1,&DAT_000812c0,iVar10,*(undefined4 *)(piVar33[4] + iVar10 * 0x10),
                       puVar22);
          FUN_0002cf84(piVar34,0x57,1,3,0);
          iVar24 = piVar33[5];
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar24);
    }
    break;
  case 0xb:
    uVar28 = 1 << ((uint)local_b0 & 0xff);
    piVar34[0x25] = piVar34[0x25] | uVar28;
    if ((local_b0 != (char *)0x1) &&
       (*(char *)(*(int *)(*(int *)(*piVar34 + 0x10) + iVar13 + 4) + 9) != '\0')) {
      piVar34[0x26] = uVar28 | piVar34[0x26];
    }
    if (local_b4 == (byte *)0x0) {
      local_50 = CONCAT44(local_50._4_4_,"cache_size");
      FUN_0002c744(piVar34,1,&local_50);
      param_1[0xb] = param_1[0xb] + 2;
      iVar24 = FUN_0002df1c(piVar34,9,&DAT_00085ac0);
      *(char **)(iVar24 + 4) = local_b0;
      *(char **)(iVar24 + 0x18) = local_b0;
      *(undefined4 *)(iVar24 + 0x7c) = 0xfffff830;
    }
    else {
      local_50 = (ulonglong)local_50._4_4_ << 0x20;
      FUN_000175d8(local_b4,&local_50);
      iVar24 = (uint)local_50;
      if ((int)(uint)local_50 < 0) {
        if ((uint)local_50 == -0x80000000) {
          iVar24 = 0x7fffffff;
        }
        else {
          iVar24 = -(uint)local_50;
        }
      }
      FUN_00049f24(param_1,0,local_b0);
      FUN_0002cf84(piVar34,0x66,local_b0,3,iVar24);
      uVar30 = *(undefined4 *)(iVar10 + 4);
      *(int *)(*(int *)(iVar10 + 0xc) + 0x50) = iVar24;
      FUN_0001f6dc(uVar30,iVar24);
    }
    break;
  case 0xc:
    if (local_b4 == (byte *)0x0) {
      iVar24 = FUN_00060450(param_1);
      if ((iVar24 == 0) && (*(int *)(&DAT_00098904 + (uint)*(byte *)(*param_1 + 0x42) * 8) != 0)) {
        FUN_0002d058(piVar34,"encoding");
      }
    }
    else if ((*(ushort *)(*(int *)(piVar33[4] + 0xc) + 0x4e) & 5) != 1) {
      pbVar11 = &DAT_00081174;
      puVar21 = (undefined4 *)&DAT_00098904;
      do {
        pbVar20 = local_b4;
        uVar28 = (uint)*local_b4;
        if ((&DAT_000842d0)[*pbVar11] == (&DAT_000842d0)[*local_b4]) {
          do {
            if (uVar28 == 0) {
              cVar5 = *(char *)(puVar21 + 1);
              if (cVar5 == '\0') {
                cVar5 = '\x02';
              }
              *(char *)((int)piVar33 + 0x42) = cVar5;
              *(char *)(*(int *)(piVar33[4] + 0xc) + 0x4d) = cVar5;
              goto LAB_0006817a;
            }
            uVar28 = (uint)pbVar20[1];
            pbVar11 = pbVar11 + 1;
            pbVar20 = pbVar20 + 1;
          } while ((&DAT_000842d0)[uVar28] == (&DAT_000842d0)[*pbVar11]);
        }
        puVar21 = puVar21 + 2;
        pbVar11 = (byte *)*puVar21;
      } while (pbVar11 != (byte *)0x0);
      FUN_000355e4(param_1,"unsupported encoding: %s",local_b4);
    }
    break;
  case 0xd:
    iVar10 = param_1[0xb];
    piVar34 = (int *)param_1[2];
    iVar24 = iVar10 + 6;
    param_1[0xb] = iVar24;
    if (piVar34 == (int *)0x0) {
      piVar34 = (int *)FUN_0002cfcc(param_1);
    }
    FUN_0002c744(piVar34,4,&PTR_s_table_0007f618_0x58_0009a078);
    FUN_00049f00(param_1,local_b0);
    local_80 = *(undefined4 **)(*(int *)(piVar33[4] + iVar13 + 0xc) + 0x10);
    if (local_80 != (undefined4 *)0x0) {
      local_74 = &DAT_0009a104;
      local_6c = &DAT_0009a104;
      do {
        if (local_b4 == (byte *)0x0) {
          puVar21 = (undefined4 *)local_80[2];
          local_80 = (undefined4 *)*local_80;
          if ((puVar21 != (undefined4 *)0x0) && (puVar21[4] != 0)) goto LAB_00069da2;
        }
        else {
          puVar21 = (undefined4 *)FUN_0006085c(param_1,0,local_b4,local_a8);
          if ((puVar21 == (undefined4 *)0x0) || (puVar21[4] == 0)) break;
          local_80 = (undefined4 *)0x0;
LAB_00069da2:
          FUN_0002ce20(param_1,local_b0,puVar21[7],0,*puVar21);
          iVar13 = *(short *)((int)puVar21 + 0x22) + iVar24;
          if (param_1[0xb] < iVar13) {
            param_1[0xb] = iVar13;
          }
          FUN_00038ac0(param_1,0,local_b0,puVar21,0x68);
          FUN_0002d02c(piVar34,iVar10 + 1,*puVar21);
          iVar13 = puVar21[4];
          if (iVar13 == 0) {
            iVar19 = 1;
          }
          else {
            iVar19 = 1;
            do {
              puVar36 = (undefined4 *)FUN_00018920(piVar33,*(undefined4 *)(iVar13 + 8),local_a8);
              if (puVar36 != (undefined4 *)0x0) {
                local_54 = 0;
                FUN_0002ce20(param_1,local_b0,puVar36[7],0,*puVar36);
                iVar29 = FUN_000384e0(param_1,puVar36,iVar13,&local_54,0);
                if (iVar29 != 0) goto LAB_0006817a;
                if (local_54 == 0) {
                  FUN_00038ac0(param_1,iVar19,local_b0,puVar36,0x68);
                }
                else {
                  FUN_0002cf84(piVar34,0x68,iVar19,*(undefined4 *)(local_54 + 0x2c),local_b0);
                  FUN_00038aa4(param_1,local_54);
                }
              }
              iVar13 = *(int *)(iVar13 + 4);
              iVar19 = iVar19 + 1;
            } while (iVar13 != 0);
          }
          if (param_1[10] < iVar19) {
            param_1[10] = iVar19;
          }
          local_7c = FUN_0002cf84(piVar34,0x39,0,0,0);
          iVar13 = puVar21[4];
          if (iVar13 != 0) {
            local_ac = (char *)0x1;
            do {
              iVar19 = FUN_00018920(piVar33,*(undefined4 *)(iVar13 + 8),local_a8);
              local_54 = 0;
              local_50 = local_50 & 0xffffffff00000000;
              if (iVar19 == 0) {
                uVar28 = FUN_0002ceb4(piVar34[3]);
                if (0 < *(int *)(iVar13 + 0x14)) {
LAB_0006a01a:
                  iVar7 = 0;
                  do {
                    if ((uint)local_50 == 0) {
                      uVar30 = *(undefined4 *)(iVar13 + 0x24 + iVar7 * 8);
                    }
                    else {
                      uVar30 = *(undefined4 *)((uint)local_50 + iVar7 * 4);
                    }
                    iVar29 = iVar24 + iVar7;
                    iVar7 = iVar7 + 1;
                    FUN_0003d198(piVar34,puVar21,0,uVar30,iVar29);
                    FUN_0002cf84(piVar34,0x22,iVar29,uVar28,0);
                    iVar29 = *(int *)(iVar13 + 0x14);
                  } while (iVar7 < iVar29);
                  if (iVar19 != 0) goto LAB_0006a066;
                }
              }
              else {
                FUN_000384e0(param_1,iVar19,iVar13,&local_54,&local_50);
                uVar28 = FUN_0002ceb4(piVar34[3]);
                if (local_54 == 0) {
                  iVar19 = *(int *)(iVar13 + 0x24);
                  if (*(short *)(puVar21 + 8) == iVar19) {
                    FUN_0002cf84(piVar34,0x7b,0,iVar24,0);
                  }
                  else {
                    FUN_0002cf84(piVar34,0x60,0,iVar19,iVar24);
                    if (puVar21[3] == 0) {
                      FUN_0003d130(piVar34,puVar21 + 1,iVar19,iVar24);
                    }
                    FUN_0002cf84(piVar34,0x22,iVar24,uVar28,0);
                  }
                  FUN_0002cf84(piVar34,0x20,local_ac,0,iVar24);
                  FUN_0002cf84(piVar34,0xd,0,uVar28,0);
                  iVar29 = piVar34[0x22];
                  iVar19 = iVar29 + -2;
                  if (iVar19 < 0) {
                    iVar19 = iVar29 + -1;
                  }
                  if (*(char *)(*piVar34 + 0x45) == '\0') {
                    puVar22 = (undefined1 *)(iVar19 * 0x14 + piVar34[0x16]);
                  }
                  else {
                    puVar22 = local_74;
                  }
                  *(int *)(puVar22 + 8) = iVar29;
                }
                else {
                  iVar29 = *(int *)(iVar13 + 0x14);
                  if (0 < iVar29) goto LAB_0006a01a;
LAB_0006a066:
                  uVar30 = FUN_0001dcb4(piVar33,local_54);
                  uVar26 = *(undefined4 *)(iVar13 + 0x14);
                  uVar8 = FUN_0002cf84(piVar34,99,iVar24,iVar29,iVar10 + 5);
                  FUN_000274a4(piVar34,uVar8,uVar30,uVar26);
                  FUN_0002d008(piVar34,0x1f,local_ac,uVar28,iVar10 + 5,0);
                }
              }
              FUN_0002cf84(piVar34,0x7b,0,iVar10 + 2,0);
              FUN_0002d2f4(piVar34,iVar10 + 3,"si",*(undefined4 *)(iVar13 + 8),(int)local_ac + -1);
              FUN_0002cf84(piVar34,0x57,iVar10 + 1,4,0);
              if (*(int *)(piVar34[3] + 0x4c) != 0) {
                *(int *)(*(int *)(piVar34[3] + 0x4c) + ~uVar28 * 4) = piVar34[0x22];
              }
              FUN_0001cfe0(piVar33,(uint)local_50);
              iVar13 = *(int *)(iVar13 + 4);
              local_ac = (char *)((int)local_ac + 1);
            } while (iVar13 != 0);
          }
          FUN_0002cf84(piVar34,7,0,local_7c + 1,0);
          if (local_7c < 0) {
            local_7c = piVar34[0x22] + -1;
          }
          if (*(char *)(*piVar34 + 0x45) == '\0') {
            puVar22 = (undefined1 *)(local_7c * 0x14 + piVar34[0x16]);
          }
          else {
            puVar22 = local_6c;
          }
          *(int *)(puVar22 + 8) = piVar34[0x22];
        }
      } while (local_80 != (undefined4 *)0x0);
    }
    break;
  case 0xe:
    if ((local_b4 != (byte *)0x0) && (iVar24 = FUN_00018920(piVar33,local_b4,local_a8), iVar24 != 0)
       ) {
      iVar10 = param_1[2];
      if (iVar10 == 0) {
        iVar10 = FUN_0002cfcc(param_1);
      }
      iVar13 = *(int *)(iVar24 + 0x10);
      if (iVar13 != 0) {
        param_1[0xb] = 8;
        FUN_00049f00(param_1,local_b0);
        iVar19 = 0;
        FUN_0002c744(iVar10,8,&PTR_s_id_00083df4_0xc_0009a058);
        local_b0 = "SET NULL";
        local_a8 = "NO ACTION";
        local_ac = "RESTRICT";
        do {
          if (0 < *(int *)(iVar13 + 0x14)) {
            iVar29 = 0;
            iVar7 = iVar13;
            do {
              piVar34 = (int *)(iVar7 + 0x24);
              puVar21 = (undefined4 *)(iVar7 + 0x28);
              switch(*(undefined1 *)(iVar13 + 0x1a)) {
              case 6:
                pcVar32 = local_ac;
                break;
              case 7:
                pcVar32 = local_b0;
                break;
              case 8:
                pcVar32 = "SET DEFAULT";
                break;
              case 9:
                pcVar32 = "CASCADE";
                break;
              default:
                pcVar32 = local_a8;
              }
              switch(*(undefined1 *)(iVar13 + 0x19)) {
              case 6:
                pcVar18 = "RESTRICT";
                break;
              case 7:
                pcVar18 = "SET NULL";
                break;
              case 8:
                pcVar18 = "SET DEFAULT";
                break;
              case 9:
                pcVar18 = "CASCADE";
                break;
              default:
                pcVar18 = "NO ACTION";
              }
              iVar7 = iVar7 + 8;
              iVar31 = iVar29 + 1;
              FUN_0002d2f4(iVar10,1,"iissssss",iVar19,iVar29,*(undefined4 *)(iVar13 + 8),
                           *(undefined4 *)(*(int *)(iVar24 + 4) + *piVar34 * 0x10),*puVar21,pcVar32,
                           pcVar18,&DAT_000812d4);
              FUN_0002cf84(iVar10,0x57,1,8,0);
              iVar29 = iVar31;
            } while (iVar31 < *(int *)(iVar13 + 0x14));
          }
          iVar13 = *(int *)(iVar13 + 4);
          iVar19 = iVar19 + 1;
        } while (iVar13 != 0);
      }
    }
    break;
  case 0xf:
    if (((local_b4 == (byte *)0x0) || (iVar24 = FUN_000175d8(local_b4,&local_50), iVar24 == 0)) ||
       ((int)(uint)local_50 < 1)) {
      local_50 = CONCAT44(local_50._4_4_,0x7fffffff);
    }
    FUN_00049f24(param_1,0,local_b0);
    FUN_0002cf84(piVar34,0x4c,(uint)local_50,1,0);
    iVar24 = FUN_0002cf84(piVar34,0x45,local_b0,0,0);
    FUN_0002cf84(piVar34,0x57,1,0,0);
    FUN_0002cf84(piVar34,0x5b,1,0xffffffff,0);
    FUN_0002cf84(piVar34,0x42,1,iVar24,0);
    if (iVar24 < 0) {
      iVar24 = piVar34[0x22] + -1;
    }
    if (*(char *)(*piVar34 + 0x45) == '\0') {
      puVar22 = (undefined1 *)(iVar24 * 0x14 + piVar34[0x16]);
    }
    else {
      puVar22 = &DAT_0009a104;
    }
    *(int *)(puVar22 + 8) = piVar34[0x22];
    break;
  case 0x10:
    if ((local_b4 != (byte *)0x0) && (iVar10 = FUN_000189d0(piVar33,local_b4,local_a8), iVar10 != 0)
       ) {
      iVar24 = *(int *)(&UNK_00098654 + iVar24 * 0xc);
      if (iVar24 == 0) {
        uVar2 = *(ushort *)(iVar10 + 0x32);
        iVar13 = 3;
      }
      else {
        uVar2 = *(ushort *)(iVar10 + 0x34);
        iVar13 = 6;
      }
      param_1[0xb] = iVar13;
      iVar13 = *(int *)(iVar10 + 0xc);
      FUN_00049f00(param_1,local_b0);
      FUN_0002c744(piVar34,param_1[0xb],&PTR_s_seqno_0009a018);
      if (uVar2 != 0) {
        uVar28 = 0;
        do {
          uVar30 = 0;
          iVar19 = (int)*(short *)(*(int *)(iVar10 + 4) + uVar28 * 2);
          if (-1 < iVar19) {
            uVar30 = *(undefined4 *)(*(int *)(iVar13 + 4) + iVar19 * 0x10);
          }
          FUN_0002d2f4(piVar34,1,&DAT_000812b0,uVar28,iVar19,uVar30);
          if (iVar24 != 0) {
            FUN_0002d2f4(piVar34,4,&DAT_000812b4,*(undefined1 *)(*(int *)(iVar10 + 0x1c) + uVar28),
                         *(undefined4 *)(*(int *)(iVar10 + 0x20) + uVar28 * 4),
                         (int)uVar28 < (int)(uint)*(ushort *)(iVar10 + 0x32));
          }
          uVar28 = uVar28 + 1;
          FUN_0002cf84(piVar34,0x57,1,param_1[0xb],0);
        } while (uVar2 != uVar28);
      }
    }
    break;
  case 0x11:
    if ((local_b4 != (byte *)0x0) && (iVar24 = FUN_00018920(piVar33,local_b4,local_a8), iVar24 != 0)
       ) {
      iVar10 = param_1[2];
      if (iVar10 == 0) {
        iVar10 = FUN_0002cfcc(param_1);
      }
      param_1[0xb] = 5;
      FUN_00049f00(param_1,local_b0);
      FUN_0002c744(iVar10,5,&PTR_DAT_0009a030);
      puVar21 = *(undefined4 **)(iVar24 + 8);
      if (puVar21 != (undefined4 *)0x0) {
        iVar24 = 0;
        do {
          local_50 = CONCAT44(DAT_00099448,DAT_00099444);
          uStack_48 = DAT_0009944c;
          FUN_0002d2f4(iVar10,1,"isisi",iVar24,*puVar21,*(char *)((int)puVar21 + 0x36) != '\0',
                       *(undefined4 *)((int)&local_50 + (*(byte *)((int)puVar21 + 0x37) & 3) * 4),
                       puVar21[9] != 0);
          FUN_0002cf84(iVar10,0x57,1,5,0);
          puVar21 = (undefined4 *)puVar21[5];
          iVar24 = iVar24 + 1;
        } while (puVar21 != (undefined4 *)0x0);
      }
    }
    break;
  case 0x12:
    cVar5 = (&DAT_000842d0)[*pbVar6];
    if (*param_3 == 0) {
      local_b0 = (char *)0xffffffff;
    }
    param_1[0xb] = 6;
    local_50 = CONCAT44(local_50._4_4_,"integrity_check");
    FUN_0002c744(piVar34,1,&local_50);
    local_5c = 100;
    if ((local_b4 != (byte *)0x0) && (FUN_000175d8(local_b4,&local_5c), local_5c < 1)) {
      local_5c = 100;
    }
    FUN_0002cf84(piVar34,0x4c,local_5c,1,0);
    iVar24 = piVar33[5];
    if (0 < iVar24) {
      local_8c = 0;
      local_78 = &DAT_0009a104;
      local_90 = &DAT_0009a104;
      do {
        if (local_b0 == (char *)local_8c) {
          uVar28 = 0;
        }
        else {
          uVar28 = ~(uint)local_b0 >> 0x1f;
        }
        if (uVar28 == 0) {
          FUN_00049f00(param_1,local_8c);
          iVar24 = FUN_0002cf84(piVar34,0x42,1,0,0);
          FUN_0002cf84(piVar34,0x4b,0,0,0);
          if (iVar24 < 0) {
            iVar24 = piVar34[0x22] + -1;
          }
          if (*(char *)(*piVar34 + 0x45) == '\0') {
            puVar22 = (undefined1 *)(iVar24 * 0x14 + piVar34[0x16]);
          }
          else {
            puVar22 = &DAT_0009a104;
          }
          iVar24 = piVar33[4];
          *(int *)(puVar22 + 8) = piVar34[0x22];
          iVar24 = *(int *)(iVar24 + local_8c * 0x10 + 0xc);
          piVar35 = *(int **)(iVar24 + 0x10);
          if (piVar35 == (int *)0x0) {
            iVar10 = 0;
            iVar13 = 0;
          }
          else {
            iVar13 = 0;
            iVar10 = 0;
            do {
              iVar19 = *(int *)(piVar35[2] + 8);
              if (-1 < (int)((uint)*(byte *)(piVar35[2] + 0x2a) << 0x1a)) {
                iVar10 = iVar10 + 1;
              }
              if (iVar19 == 0) {
                iVar29 = 0;
              }
              else {
                iVar7 = iVar10 + 1;
                iVar29 = 0;
                do {
                  iVar19 = *(int *)(iVar19 + 0x14);
                  iVar10 = iVar7 + iVar29;
                  iVar29 = iVar29 + 1;
                } while (iVar19 != 0);
              }
              piVar35 = (int *)*piVar35;
              if (iVar13 < iVar29) {
                iVar13 = iVar29;
              }
            } while (piVar35 != (int *)0x0);
          }
          iVar10 = FUN_0001d5c0(piVar33,iVar10,(iVar10 + 1) * 4,0);
          if (iVar10 == 0) break;
          piVar35 = *(int **)(iVar24 + 0x10);
          if (piVar35 == (int *)0x0) {
            iVar19 = 0;
          }
          else {
            iVar19 = 0;
            do {
              iVar7 = piVar35[2];
              iVar29 = (uint)*(byte *)(iVar7 + 0x2a) << 0x1a;
              bVar37 = -1 < iVar29;
              if (bVar37) {
                iVar29 = *(int *)(iVar7 + 0x1c);
              }
              iVar7 = *(int *)(iVar7 + 8);
              if (bVar37) {
                *(int *)(iVar10 + iVar19 * 4) = iVar29;
                iVar19 = iVar19 + 1;
              }
              if (iVar7 != 0) {
                puVar21 = (undefined4 *)(iVar10 + iVar19 * 4);
                do {
                  puVar36 = (undefined4 *)(iVar7 + 0x2c);
                  iVar19 = iVar19 + 1;
                  iVar7 = *(int *)(iVar7 + 0x14);
                  *puVar21 = *puVar36;
                  puVar21 = puVar21 + 1;
                } while (iVar7 != 0);
              }
              piVar35 = (int *)*piVar35;
            } while (piVar35 != (int *)0x0);
          }
          *(undefined4 *)(iVar10 + iVar19 * 4) = 0;
          iVar29 = iVar13 + 8;
          if (iVar13 + 8 < param_1[0xb]) {
            iVar29 = param_1[0xb];
          }
          param_1[0xb] = iVar29;
          uVar30 = FUN_0002cf84(piVar34,0x8d,2,iVar19,1);
          FUN_000274a4(piVar34,uVar30,iVar10,0xfffffff1);
          if (0 < piVar34[0x22]) {
            *(char *)(piVar34[0x22] * 0x14 + piVar34[0x16] + -0x11) = (char)local_8c;
          }
          iVar10 = FUN_0002cf84(piVar34,0x22,2,0,0);
          uVar30 = FUN_0003c380(piVar33,"*** in database %s ***\n",
                                *(undefined4 *)(piVar33[4] + local_8c * 0x10));
          uVar8 = FUN_0002cf84(piVar34,0x61,0,3,0);
          FUN_000274a4(piVar34,uVar8,uVar30,0xffffffff);
          FUN_0002cf84(piVar34,0x53,2,4,1);
          FUN_0002cf84(piVar34,0x34,4,3,2);
          FUN_0002cf84(piVar34,0x57,2,1,0);
          if (iVar10 < 0) {
            iVar10 = piVar34[0x22] + -1;
          }
          if (*(char *)(*piVar34 + 0x45) == '\0') {
            puVar22 = (undefined1 *)(iVar10 * 0x14 + piVar34[0x16]);
          }
          else {
            puVar22 = &DAT_0009a104;
          }
          local_94 = *(int **)(iVar24 + 0x10);
          *(int *)(puVar22 + 8) = piVar34[0x22];
          if (cVar5 != 'q' && local_94 != (int *)0x0) {
            do {
              puVar21 = (undefined4 *)local_94[2];
              local_a4 = (undefined4 *)puVar21[2];
              if (local_a4 != (undefined4 *)0x0) {
                if ((*(byte *)((int)puVar21 + 0x2a) & 0x20) == 0) {
                  local_a4 = (undefined4 *)(*(byte *)((int)puVar21 + 0x2a) & 0x20);
                }
                else {
                  do {
                    if ((*(byte *)((int)local_a4 + 0x37) & 3) == 2) break;
                    local_a4 = (undefined4 *)local_a4[5];
                  } while (local_a4 != (undefined4 *)0x0);
                }
                iVar24 = FUN_0002cf84(piVar34,0x42,1,0,0);
                FUN_0002cf84(piVar34,0x4b,0,0,0);
                if (iVar24 < 0) {
                  iVar24 = piVar34[0x22] + -1;
                }
                if (*(char *)(*piVar34 + 0x45) == '\0') {
                  puVar22 = (undefined1 *)(iVar24 * 0x14 + piVar34[0x16]);
                }
                else {
                  puVar22 = &DAT_0009a104;
                }
                *(int *)(puVar22 + 8) = piVar34[0x22];
                bVar15 = *(byte *)((int)param_1 + 0x19);
                if (bVar15 != 0) {
                  piVar35 = param_1;
                  do {
                    if (*(char *)((int)piVar35 + 0x9e) != '\0') {
                      bVar1 = *(byte *)((int)param_1 + 0x13);
                      if (bVar1 < 8) {
                        *(byte *)((int)param_1 + 0x13) = bVar1 + 1;
                        param_1[bVar1 + 0x58] = piVar35[0x29];
                      }
                    }
                    piVar35 = piVar35 + 5;
                  } while (param_1 + (short)(ushort)bVar15 * 5 != piVar35);
                }
                *(undefined1 *)((int)param_1 + 0x19) = 0;
                bVar15 = *(byte *)((int)puVar21 + 0x2a) & 0x10;
                if ((*(byte *)((int)puVar21 + 0x2a) & 0x10) == 0) {
                  FUN_00038bf8(param_1,puVar21,0x68,bVar15,1,bVar15,&local_58,&local_54);
                }
                FUN_0002cf84(piVar34,0x4c,0,7,0);
                iVar10 = 8;
                for (iVar24 = puVar21[2]; iVar24 != 0; iVar24 = *(int *)(iVar24 + 0x14)) {
                  FUN_0002cf84(piVar34,0x4c,0,iVar10,0);
                  iVar10 = iVar10 + 1;
                }
                iVar13 = 0;
                FUN_0002cf84(piVar34,0x39,local_58,0,0);
                iVar24 = FUN_0002cf84(piVar34,0x5b,7,1,0);
                iVar10 = (int)*(short *)((int)puVar21 + 0x22);
                if (0 < iVar10) {
                  do {
                    if ((*(short *)(puVar21 + 8) != iVar13) &&
                       (*(char *)(puVar21[1] + iVar13 * 0x10 + 0xc) != '\0')) {
                      FUN_0003d198(piVar34,puVar21,local_58,iVar13,3);
                      if (0 < piVar34[0x22]) {
                        *(undefined1 *)(piVar34[0x22] * 0x14 + piVar34[0x16] + -0x11) = 0x80;
                      }
                      iVar10 = FUN_0002cf84(piVar34,0x23,3,0,0);
                      FUN_0002cf84(piVar34,0x5b,1,0xffffffff,0);
                      uVar30 = FUN_0003c380(piVar33,"NULL value in %s.%s",*puVar21,
                                            *(undefined4 *)(puVar21[1] + iVar13 * 0x10));
                      uVar8 = FUN_0002cf84(piVar34,0x61,0,3,0);
                      FUN_000274a4(piVar34,uVar8,uVar30,0xffffffff);
                      FUN_0002cf84(piVar34,0x57,3,1,0);
                      iVar19 = FUN_0002cf84(piVar34,0x42,1,0,0);
                      FUN_0002cf84(piVar34,0x4b,0,0,0);
                      iVar29 = piVar34[0x22];
                      if (iVar10 < 0) {
                        iVar10 = iVar29 + -1;
                      }
                      if (*(char *)(*piVar34 + 0x45) == '\0') {
                        if (iVar19 < 0) {
                          iVar19 = iVar29 + -1;
                        }
                        puVar22 = (undefined1 *)(iVar19 * 0x14 + piVar34[0x16]);
                        *(int *)(iVar10 * 0x14 + piVar34[0x16] + 8) = iVar29;
                      }
                      else {
                        puVar22 = local_78;
                        DAT_0009a10c = iVar29;
                      }
                      iVar10 = (int)*(short *)((int)puVar21 + 0x22);
                      *(int *)(puVar22 + 8) = iVar29;
                    }
                    iVar13 = iVar13 + 1;
                  } while (iVar13 < iVar10);
                }
                puVar36 = (undefined4 *)puVar21[2];
                if (puVar36 != (undefined4 *)0x0) {
                  iVar10 = 0;
                  puVar23 = (undefined4 *)0x0;
                  local_6c = &DAT_0009a104;
                  local_ac = (char *)0xffffffff;
                  do {
                    uVar30 = FUN_0002ceb4(piVar34[3]);
                    if (local_a4 != puVar36) {
                      local_ac = (char *)FUN_0004e748(param_1,puVar36,local_58,0,0,&local_50,puVar23
                                                      ,local_ac);
                      FUN_0002cf84(piVar34,0x5b,iVar10 + 8,1,0);
                      uVar3 = *(undefined2 *)(puVar36 + 0xd);
                      iVar13 = FUN_0002cf84(piVar34,0x1f,local_54 + iVar10,uVar30,local_ac);
                      FUN_000274a4(piVar34,iVar13,uVar3,0xfffffff2);
                      FUN_0002cf84(piVar34,0x5b,1,0xffffffff,0);
                      FUN_0002d02c(piVar34,3,&DAT_00081320);
                      FUN_0002cf84(piVar34,0x34,7,3,3);
                      FUN_0002d02c(piVar34,4," missing from index ");
                      FUN_0002cf84(piVar34,0x34,4,3,3);
                      uVar30 = FUN_0002d02c(piVar34,4,*puVar36);
                      FUN_0002cf84(piVar34,0x34,4,3,3);
                      FUN_0002cf84(piVar34,0x57,3,1,0);
                      iVar19 = FUN_0002cf84(piVar34,0x42,1,0,0);
                      FUN_0002cf84(piVar34,0x4b,0,0,0);
                      iVar29 = piVar34[0x22];
                      cVar12 = *(char *)(*piVar34 + 0x45);
                      if (iVar13 < 0) {
                        iVar13 = iVar29 + -1;
                      }
                      if (cVar12 == '\0') {
                        puVar22 = (undefined1 *)(iVar13 * 0x14 + piVar34[0x16]);
                      }
                      else {
                        puVar22 = &DAT_0009a104;
                      }
                      *(int *)(puVar22 + 8) = iVar29;
                      if (*(char *)((int)puVar36 + 0x36) != '\0') {
                        uVar28 = FUN_0002ceb4(piVar34[3]);
                        uVar16 = (uint)*(ushort *)((int)puVar36 + 0x32);
                        if (uVar16 != 0) {
                          iVar13 = 0;
                          do {
                            iVar29 = (int)local_ac + iVar13;
                            iVar7 = (int)*(short *)(puVar36[1] + iVar13 * 2);
                            iVar13 = iVar13 + 1;
                            if ((iVar7 < 0) || (*(char *)(puVar21[1] + iVar7 * 0x10 + 0xc) == '\0'))
                            {
                              FUN_0002cf84(piVar34,0x22,iVar29,uVar28,0);
                              uVar16 = (uint)*(ushort *)((int)puVar36 + 0x32);
                            }
                          } while (iVar13 < (int)uVar16);
                        }
                        iVar13 = FUN_0002cf84(piVar34,7,local_54 + iVar10,0,0);
                        FUN_0002cf84(piVar34,0xd,0,uVar28,0);
                        if (iVar13 < 0) {
                          iVar13 = piVar34[0x22] + -1;
                        }
                        if (*(char *)(*piVar34 + 0x45) == '\0') {
                          puVar22 = (undefined1 *)(iVar13 * 0x14 + piVar34[0x16]);
                        }
                        else {
                          puVar22 = local_6c;
                        }
                        *(int *)(puVar22 + 8) = piVar34[0x22];
                        FUN_0002d008(piVar34,0x3b,local_54 + iVar10,uVar28,local_ac,
                                     *(undefined2 *)((int)puVar36 + 0x32));
                        FUN_0002cf84(piVar34,0x5b,1,0xffffffff,0);
                        FUN_0002d02c(piVar34,3,"non-unique entry in index ");
                        FUN_0002cf84(piVar34,0xd,0,uVar30,0);
                        if (*(int *)(piVar34[3] + 0x4c) == 0) {
                          iVar29 = piVar34[0x22];
                          cVar12 = *(char *)(*piVar34 + 0x45);
                        }
                        else {
                          iVar13 = *piVar34;
                          *(int *)(*(int *)(piVar34[3] + 0x4c) + ~uVar28 * 4) = piVar34[0x22];
                          iVar29 = piVar34[0x22];
                          cVar12 = *(char *)(iVar13 + 0x45);
                        }
                      }
                      if (iVar19 < 0) {
                        iVar19 = iVar29 + -1;
                      }
                      if (cVar12 == '\0') {
                        puVar22 = (undefined1 *)(iVar19 * 0x14 + piVar34[0x16]);
                      }
                      else {
                        puVar22 = local_90;
                      }
                      *(int *)(puVar22 + 8) = iVar29;
                      if ((uint)local_50 != 0) {
                        FUN_00020950(param_1);
                      }
                      puVar23 = puVar36;
                    }
                    puVar36 = (undefined4 *)puVar36[5];
                    iVar10 = iVar10 + 1;
                  } while (puVar36 != (undefined4 *)0x0);
                }
                FUN_0002cf84(piVar34,7,local_58,iVar24,0);
                iVar24 = iVar24 + -1;
                if (iVar24 < 0) {
                  iVar24 = piVar34[0x22] + -1;
                }
                if (*(char *)(*piVar34 + 0x45) == '\0') {
                  puVar22 = (undefined1 *)(iVar24 * 0x14 + piVar34[0x16]);
                }
                else {
                  puVar22 = &DAT_0009a104;
                }
                *(int *)(puVar22 + 8) = piVar34[0x22];
                FUN_0002d02c(piVar34,2,"wrong # of entries in index ");
                puVar21 = (undefined4 *)puVar21[2];
                if (puVar21 != (undefined4 *)0x0) {
                  iVar24 = 0;
                  do {
                    if (local_a4 != puVar21) {
                      iVar10 = piVar34[0x22];
                      FUN_0002cf84(piVar34,0x42,1,iVar10 + 2,0);
                      FUN_0002cf84(piVar34,0x4b,0,0,0);
                      FUN_0002cf84(piVar34,100,local_54 + iVar24,3,0);
                      FUN_0002cf84(piVar34,0x25,iVar24 + 8,iVar10 + 8,3);
                      if (0 < piVar34[0x22]) {
                        *(undefined1 *)(piVar34[0x22] * 0x14 + piVar34[0x16] + -0x11) = 0x90;
                      }
                      FUN_0002cf84(piVar34,0x5b,1,0xffffffff,0);
                      FUN_0002d02c(piVar34,3,*puVar21);
                      FUN_0002cf84(piVar34,0x34,3,2,7);
                      FUN_0002cf84(piVar34,0x57,7,1,0);
                    }
                    puVar21 = (undefined4 *)puVar21[5];
                    iVar24 = iVar24 + 1;
                  } while (puVar21 != (undefined4 *)0x0);
                }
              }
              local_94 = (int *)*local_94;
            } while (local_94 != (int *)0x0);
          }
          iVar24 = piVar33[5];
        }
        local_8c = local_8c + 1;
      } while ((int)local_8c < iVar24);
    }
    iVar24 = FUN_0002df1c(piVar34,4,&DAT_00085af8);
    if (iVar24 != 0) {
      *(undefined1 *)(iVar24 + 0x29) = 0xfe;
      *(undefined **)(iVar24 + 0x38) = &DAT_0008137c;
      *(int *)(iVar24 + 8) = -local_5c;
    }
    break;
  case 0x13:
    local_50 = CONCAT44(local_50._4_4_,"journal_mode");
    FUN_0002c744(piVar34,1,&local_50);
    if (local_b4 != (byte *)0x0) {
      iVar24 = 0;
      sVar9 = strlen((char *)local_b4);
      pcVar32 = "delete";
      ppuVar25 = &PTR_s_persist_000983ac;
      do {
        iVar10 = sqlite3_strnicmp(local_b4,pcVar32,sVar9 & 0x3fffffff);
        if (iVar10 == 0) goto LAB_00068a86;
        iVar24 = iVar24 + 1;
        if (iVar24 == 6) break;
        pcVar32 = *ppuVar25;
        ppuVar25 = ppuVar25 + 1;
      } while (pcVar32 != (char *)0x0);
    }
    if (param_3[1] == 0) {
      iVar24 = -1;
      param_3[1] = 1;
      local_b0 = (char *)0x0;
    }
    else {
      iVar24 = -1;
    }
LAB_00068a86:
    uVar28 = piVar33[5] - 1;
    if (-1 < (int)uVar28) {
      do {
        uVar16 = 1 << (uVar28 & 0xff);
        if ((*(int *)(piVar33[4] + uVar28 * 0x10 + 4) != 0) &&
           ((local_b0 == (char *)uVar28 || (param_3[1] == 0)))) {
          piVar34[0x25] = piVar34[0x25] | uVar16;
          if ((uVar28 != 1) &&
             (*(char *)(*(int *)(uVar28 * 0x10 + *(int *)(*piVar34 + 0x10) + 4) + 9) != '\0')) {
            piVar34[0x26] = piVar34[0x26] | uVar16;
          }
          FUN_0002cf84(piVar34,9,uVar28,1,iVar24);
        }
        bVar37 = uVar28 != 0;
        uVar28 = uVar28 - 1;
      } while (bVar37);
    }
    FUN_0002cf84(piVar34,0x57,1,1,0);
    break;
  case 0x14:
    iVar24 = **(int **)(*(int *)(iVar10 + 4) + 4);
    local_50 = 0xfffffffffffffffe;
    if (local_b4 != (byte *)0x0) {
      FUN_00023f70(local_b4,&local_50);
      if ((int)((local_50._4_4_ + 1) - (uint)((uint)local_50 != -1)) < 0 !=
          (SBORROW4(local_50._4_4_,-1) != SBORROW4(local_50._4_4_ + 1,(uint)((uint)local_50 != -1)))
         ) {
        local_50._0_4_ = -1;
        local_50._4_4_ = -1;
      }
      iVar10 = *(int *)(iVar24 + 0xd8);
      *(uint *)(iVar24 + 0xa8) = (uint)local_50;
      *(uint *)(iVar24 + 0xac) = local_50._4_4_;
      if (iVar10 != 0) {
        *(uint *)(iVar10 + 0x10) = (uint)local_50;
        *(uint *)(iVar10 + 0x14) = local_50._4_4_;
      }
    }
    local_50 = *(ulonglong *)(iVar24 + 0xa8);
    FUN_0002de90(piVar34,"journal_size_limit",*(undefined4 *)(iVar24 + 0xa8),
                 *(undefined4 *)(iVar24 + 0xac));
    break;
  case 0x16:
    if (local_b4 != (byte *)0x0) {
      uVar28 = (uint)*local_b4;
      if ((&DAT_000842d0)[uVar28] == 'e') {
        pcVar32 = "exclusive";
        pbVar11 = local_b4;
        do {
          if (uVar28 == 0) {
            uVar27 = 1;
            goto LAB_0006a35a;
          }
          pbVar11 = pbVar11 + 1;
          uVar28 = (uint)*pbVar11;
          pcVar32 = pcVar32 + 1;
        } while ((&DAT_000842d0)[uVar28] == (&DAT_000842d0)[(byte)*pcVar32]);
      }
      else if ((&DAT_000842d0)[uVar28] == 'n') {
        pcVar32 = "normal";
        pbVar11 = local_b4;
        do {
          uVar27 = 0;
          if (uVar28 == 0) goto LAB_0006a35a;
          pbVar11 = pbVar11 + 1;
          uVar28 = (uint)*pbVar11;
          pcVar32 = pcVar32 + 1;
        } while ((&DAT_000842d0)[uVar28] == (&DAT_000842d0)[(byte)*pcVar32]);
      }
    }
    if (param_3[1] != 0) {
      iVar24 = **(int **)(*(int *)(iVar10 + 4) + 4);
      goto LAB_000689ae;
    }
    cVar5 = *(char *)((int)piVar33 + 0x47);
    goto LAB_000689b0;
  case 0x17:
    FUN_00049f00(param_1,local_b0);
    iVar24 = param_1[0xb] + 1;
    param_1[0xb] = iVar24;
    if ((&DAT_000842d0)[*pbVar6] == 'p') {
      FUN_0002cf84(piVar34,0x9e,local_b0,iVar24,0);
    }
    else {
      local_50 = local_50 & 0xffffffff00000000;
      iVar10 = 0;
      if (local_b4 != (byte *)0x0) {
        FUN_000175d8(local_b4,&local_50);
        iVar10 = (uint)local_50;
        if ((int)(uint)local_50 < 0) {
          if ((uint)local_50 == -0x80000000) {
            iVar10 = 0x7fffffff;
          }
          else {
            iVar10 = -(uint)local_50;
          }
        }
      }
      FUN_0002cf84(piVar34,0x9f,local_b0,iVar24,iVar10);
    }
    FUN_0002cf84(piVar34,0x57,iVar24,1,0);
    FUN_00026fa0(piVar34,1);
    if (*(char *)(*piVar34 + 0x45) == '\0') {
      FUN_0002c720(piVar34,0,0,pbVar6,0xffffffff);
    }
    break;
  case 0x18:
    if (local_b4 != (byte *)0x0) {
      FUN_00023f70(local_b4,&local_50);
      if ((longlong)local_50 < 0) {
        local_50 = CONCAT44(DAT_000993ac,DAT_000993a8);
      }
      if (param_3[1] == 0) {
        piVar33[10] = (uint)local_50;
        piVar33[0xb] = local_50._4_4_;
      }
      uVar28 = piVar33[5] - 1;
      if (-1 < (int)uVar28) {
        do {
          uVar4 = local_50;
          iVar24 = *(int *)(piVar33[4] + uVar28 * 0x10 + 4);
          if ((iVar24 != 0) && ((local_b0 == (char *)uVar28 || (param_3[1] == 0)))) {
            piVar35 = *(int **)(iVar24 + 4);
            if (*(char *)(iVar24 + 9) != '\0') {
              FUN_0001f48c(iVar24);
            }
            *(ulonglong *)(*piVar35 + 0x88) = uVar4;
            FUN_00017ea4();
            if ((*(char *)(iVar24 + 9) != '\0') &&
               (iVar10 = *(int *)(iVar24 + 0xc) + -1, *(int *)(iVar24 + 0xc) = iVar10, iVar10 == 0))
            {
              FUN_0001f4c8(iVar24);
            }
          }
          bVar37 = uVar28 != 0;
          uVar28 = uVar28 - 1;
        } while (bVar37);
      }
    }
    local_98 = &local_50;
    local_50 = 0xff;
    iVar24 = sqlite3_file_control(piVar33,local_a8,0x12,local_98);
    if (iVar24 == 0) {
      FUN_0002de90(piVar34,"mmap_size",(uint)local_50,local_50._4_4_);
    }
    else if (iVar24 != 0xc) {
      param_1[3] = iVar24;
      param_1[9] = param_1[9] + 1;
    }
    break;
  case 0x19:
    iVar24 = *(int *)(iVar10 + 4);
    if (local_b4 == (byte *)0x0) {
      iVar10 = 0;
      if (iVar24 != 0) {
        iVar10 = *(int *)(*(int *)(iVar24 + 4) + 0x20);
      }
      FUN_0002de90(piVar34,"page_size",iVar10,iVar10 >> 0x1f);
    }
    else {
      local_50 = (ulonglong)local_50._4_4_ << 0x20;
      FUN_000175d8(local_b4,&local_50);
      piVar33[0x14] = (uint)local_50;
      iVar24 = FUN_00023674(iVar24,(uint)local_50,0xffffffff,0);
      if ((iVar24 == 7) && ((piVar33[0x11] & 0xffff00U) == 0)) {
        FUN_0001d574(piVar33);
      }
    }
    break;
  case 0x1a:
    uVar30 = *(undefined4 *)(iVar10 + 4);
    if (local_b4 == (byte *)0x0) {
      uVar28 = 0xffffffff;
    }
    else {
      iVar24 = FUN_000227f8(local_b4,1,0);
      uVar28 = (uint)(iVar24 != 0);
      if ((param_3[1] == 0) && (iVar24 = 0, 0 < piVar33[5])) {
        do {
          iVar10 = iVar24 * 0x10;
          iVar24 = iVar24 + 1;
          FUN_0001f564(*(undefined4 *)(piVar33[4] + iVar10 + 4),uVar28);
        } while (iVar24 < piVar33[5]);
      }
    }
    iVar24 = FUN_0001f564(uVar30,uVar28);
    FUN_0002de90(piVar34,"secure_delete",iVar24,iVar24 >> 0x1f);
    break;
  case 0x1b:
    sqlite3_db_release_memory(piVar33);
    break;
  case 0x1c:
    if ((local_b4 != (byte *)0x0) && (iVar24 = FUN_00023f70(local_b4,&local_50), iVar24 == 0)) {
      sqlite3_soft_heap_limit64((uint)local_50,local_50._4_4_);
    }
    uVar38 = sqlite3_soft_heap_limit64(0xffffffff,0xffffffff);
    FUN_0002de90(piVar34,"soft_heap_limit",(int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
    break;
  case 0x1d:
    iVar24 = param_1[2];
    if (iVar24 == 0) {
      iVar24 = FUN_0002cfcc(param_1,pcVar32);
    }
    param_1[0xb] = 4;
    FUN_00049f00(param_1,local_b0);
    FUN_0002c744(iVar24,4,&PTR_s_table_0007f618_0x58_0009a008);
    for (piVar34 = *(int **)(*(int *)(iVar10 + 0xc) + 0x10); piVar34 != (int *)0x0;
        piVar34 = (int *)*piVar34) {
      puVar21 = (undefined4 *)piVar34[2];
      iVar10 = (int)*(short *)((int)puVar21 + 0x26);
      FUN_0002d2f4(iVar24,1,&DAT_000812a4,*puVar21,0,(int)*(short *)(puVar21 + 10),iVar10);
      FUN_0002cf84(iVar24,0x57,1,4,0);
      for (puVar21 = (undefined4 *)puVar21[2]; puVar21 != (undefined4 *)0x0;
          puVar21 = (undefined4 *)puVar21[5]) {
        FUN_0002d2f4(iVar24,2,&DAT_000812ac,*puVar21,(int)*(short *)(puVar21 + 0xc),
                     (int)*(short *)puVar21[2],iVar10);
        FUN_0002cf84(iVar24,0x57,1,4,0);
      }
    }
    break;
  case 0x1e:
    if (local_b4 == (byte *)0x0) {
      iVar24 = *(byte *)(iVar10 + 8) - 1;
      FUN_0002de90(piVar34,"synchronous",iVar24,iVar24 >> 0x1f);
      break;
    }
    if (*(char *)((int)piVar33 + 0x43) == '\0') {
      FUN_000355e4(param_1,"Safety level may not be changed inside a transaction");
      break;
    }
    cVar5 = FUN_000227f8(local_b4,0,1);
    *(undefined1 *)(iVar10 + 9) = 1;
    bVar15 = cVar5 + 1U & 7;
    if (bVar15 == 0) {
      bVar15 = 1;
    }
    *(byte *)(iVar10 + 8) = bVar15;
    cVar5 = *(char *)((int)piVar33 + 0x43);
joined_r0x000697f2:
    if (cVar5 != '\0') {
      FUN_00020c5c(piVar33);
    }
    break;
  case 0x1f:
    if ((local_b4 != (byte *)0x0) &&
       (iVar24 = FUN_0006085c(param_1,2,local_b4,local_a8), iVar24 != 0)) {
      for (iVar10 = *(int *)(iVar24 + 8); (iVar10 != 0 && ((*(byte *)(iVar10 + 0x37) & 3) != 2));
          iVar10 = *(int *)(iVar10 + 0x14)) {
      }
      param_1[0xb] = 6;
      FUN_00049f00(param_1,local_b0);
      FUN_0002c744(piVar34,6,&PTR_DAT_00099ff0);
      FUN_00057de0(param_1,iVar24);
      iVar13 = (int)*(short *)(iVar24 + 0x22);
      if (0 < iVar13) {
        iVar19 = 0;
        iVar29 = 0;
        local_ac = "";
        puVar21 = *(undefined4 **)(iVar24 + 4);
        do {
          uVar28 = (uint)*(byte *)((int)puVar21 + 0xf);
          if ((int)(uVar28 << 0x1e) < 0) {
            iVar19 = iVar19 + 1;
          }
          else {
            uVar16 = uVar28 & 1;
            if (((*(byte *)((int)puVar21 + 0xf) & 1) != 0) && (uVar16 = 1, iVar10 != 0)) {
              uVar16 = 1;
              psVar17 = (short *)(*(int *)(iVar10 + 4) + -2);
              do {
                psVar17 = psVar17 + 1;
                if (*psVar17 == iVar29) break;
                uVar16 = uVar16 + 1;
              } while ((int)uVar16 <= iVar13);
            }
            uVar30 = *puVar21;
            if ((int)(uVar28 << 0x1d) < 0) {
              pcVar32 = (char *)FUN_000228c0(uVar30);
            }
            else {
              pcVar32 = local_ac;
            }
            uVar8 = 0;
            if (puVar21[1] != 0) {
              uVar8 = *(undefined4 *)(puVar21[1] + 8);
            }
            FUN_0002d2f4(piVar34,1,"issisi",iVar29 - iVar19,uVar30,pcVar32,
                         *(char *)(puVar21 + 3) != '\0',uVar8,uVar16);
            FUN_0002cf84(piVar34,0x57,1,6,0);
            iVar13 = (int)*(short *)(iVar24 + 0x22);
          }
          iVar29 = iVar29 + 1;
          puVar21 = puVar21 + 4;
        } while (iVar29 < iVar13);
      }
    }
    break;
  case 0x20:
    if (local_b4 == (byte *)0x0) {
      FUN_0002de90(piVar34,"temp_store",(char)piVar33[0x11],0);
    }
    else {
      uVar16 = (uint)*local_b4;
      if ((uVar16 - 0x30 & 0xff) < 3) {
        uVar28 = uVar16 - 0x30;
      }
      else if ((&DAT_000842d0)[uVar16] == 'f') {
        pbVar20 = (byte *)0x83ca4;
        pbVar11 = local_b4;
        do {
          if (uVar16 == 0) {
            uVar28 = 1;
            break;
          }
          pbVar11 = pbVar11 + 1;
          uVar16 = (uint)*pbVar11;
          pbVar20 = pbVar20 + 1;
        } while ((&DAT_000842d0)[uVar16] == (&DAT_000842d0)[*pbVar20]);
      }
      else if ((&DAT_000842d0)[uVar16] == 'm') {
        pcVar32 = "memory";
        pbVar11 = local_b4;
        do {
          if (uVar16 == 0) {
            uVar28 = 2;
            break;
          }
          pbVar11 = pbVar11 + 1;
          uVar16 = (uint)*pbVar11;
          pcVar32 = pcVar32 + 1;
        } while ((&DAT_000842d0)[uVar16] == (&DAT_000842d0)[(byte)*pcVar32]);
      }
      iVar24 = *param_1;
      if ((*(byte *)(iVar24 + 0x44) != uVar28) && (iVar10 = FUN_00055b60(param_1), iVar10 == 0)) {
        *(char *)(iVar24 + 0x44) = (char)uVar28;
      }
    }
    break;
  case 0x21:
    if (local_b4 == (byte *)0x0) {
      if (sqlite3_temp_directory != 0) {
        FUN_0002d058(piVar34,"temp_store_directory");
      }
    }
    else if ((*local_b4 == 0) ||
            ((iVar24 = (**(code **)(*piVar33 + 0x20))(*piVar33,local_b4,1,&local_50), iVar24 == 0 &&
             ((uint)local_50 != 0)))) {
      if (*(byte *)(piVar33 + 0x11) < 2) {
        FUN_00055b60(param_1);
      }
      sqlite3_free(sqlite3_temp_directory);
      if (*local_b4 == 0) {
        sqlite3_temp_directory = 0;
      }
      else {
        sqlite3_temp_directory = sqlite3_mprintf("%s",local_b4);
      }
    }
    else {
      FUN_000355e4(param_1,"not a writable directory");
    }
    break;
  case 0x22:
    if (((local_b4 != (byte *)0x0) && (iVar24 = FUN_00023f70(local_b4,&local_50), iVar24 == 0)) &&
       (-1 < (longlong)local_50)) {
      sqlite3_limit(piVar33,0xb,(uint)local_50 & 0x7fffffff);
    }
    iVar24 = sqlite3_limit(piVar33,0xb,0xffffffff);
    FUN_0002de90(piVar34,"threads",iVar24,iVar24 >> 0x1f);
    break;
  case 0x23:
    if (local_b4 != (byte *)0x0) {
      local_50 = (ulonglong)local_50._4_4_ << 0x20;
      FUN_000175d8(local_b4,&local_50);
      sqlite3_wal_autocheckpoint(piVar33,(uint)local_50);
    }
    if ((undefined1 *)piVar33[0x38] == &LAB_00055f38_1) {
      iVar24 = piVar33[0x39];
      iVar10 = iVar24 >> 0x1f;
    }
    else {
      iVar24 = 0;
      iVar10 = 0;
    }
    FUN_0002de90(piVar34,"wal_autocheckpoint",iVar24,iVar10);
    break;
  case 0x24:
    if (*param_3 == 0) {
      local_b0 = (char *)0xa;
    }
    if (local_b4 != (byte *)0x0) {
      uVar16 = (uint)*local_b4;
      cVar5 = (&DAT_000842d0)[uVar16];
      if (cVar5 == 'f') {
        pbVar20 = (byte *)0x83c84;
        pbVar11 = local_b4;
        do {
          if (uVar16 == 0) {
            uVar28 = 1;
            break;
          }
          pbVar11 = pbVar11 + 1;
          uVar16 = (uint)*pbVar11;
          pbVar20 = pbVar20 + 1;
        } while ((&DAT_000842d0)[uVar16] == (&DAT_000842d0)[*pbVar20]);
      }
      else if (cVar5 == 'r') {
        pcVar32 = "restart";
        pbVar11 = local_b4;
        do {
          if (uVar16 == 0) {
            uVar28 = 2;
            break;
          }
          pbVar11 = pbVar11 + 1;
          uVar16 = (uint)*pbVar11;
          pcVar32 = pcVar32 + 1;
        } while ((&DAT_000842d0)[uVar16] == (&DAT_000842d0)[(byte)*pcVar32]);
      }
      else if (cVar5 == 't') {
        pcVar32 = "truncate";
        pbVar11 = local_b4;
        do {
          if (uVar16 == 0) {
            uVar28 = 3;
            break;
          }
          pbVar11 = pbVar11 + 1;
          uVar16 = (uint)*pbVar11;
          pcVar32 = pcVar32 + 1;
        } while ((&DAT_000842d0)[uVar16] == (&DAT_000842d0)[(byte)*pcVar32]);
      }
    }
    FUN_0002c744(piVar34,3,&PTR_DAT_0009a088);
    param_1[0xb] = 3;
    FUN_0002cf84(piVar34,8,local_b0,uVar28,1);
    FUN_0002cf84(piVar34,0x57,1,3,0);
  }
LAB_0006817a:
  FUN_0001cfe0(piVar33,pbVar6);
  FUN_0001cfe0(piVar33,local_b4);
  return;
LAB_0006a35a:
  if (param_3[1] == 0) {
    iVar24 = piVar33[5];
    if (2 < iVar24) {
      iVar19 = piVar33[4];
      iVar13 = iVar19 + -0x20;
      do {
        piVar35 = (int *)(iVar19 + 0x24);
        iVar19 = iVar19 + 0x10;
        iVar29 = **(int **)(*piVar35 + 4);
        if ((*(char *)(iVar29 + 0xd) == '\0') &&
           ((*(int *)(iVar29 + 0xd8) == 0 || (*(char *)(*(int *)(iVar29 + 0xd8) + 0x2b) != '\x02')))
           ) {
          *(undefined1 *)(iVar29 + 4) = uVar27;
        }
      } while (iVar13 + iVar24 * 0x10 != iVar19);
    }
    *(undefined1 *)((int)piVar33 + 0x47) = uVar27;
  }
  iVar24 = **(int **)(*(int *)(iVar10 + 4) + 4);
  if ((*(char *)(iVar24 + 0xd) == '\0') &&
     ((*(int *)(iVar24 + 0xd8) == 0 || (*(char *)(*(int *)(iVar24 + 0xd8) + 0x2b) != '\x02')))) {
    *(undefined1 *)(iVar24 + 4) = uVar27;
  }
LAB_000689ae:
  cVar5 = *(char *)(iVar24 + 4);
LAB_000689b0:
  if (cVar5 == '\x01') {
    pcVar32 = "exclusive";
  }
  else {
    pcVar32 = "normal";
  }
  FUN_0002d058(piVar34,"locking_mode",pcVar32);
  goto LAB_0006817a;
code_r0x0006a604:
  pbVar11 = pbVar11 + 1;
  uVar28 = (uint)*pbVar11;
  pcVar32 = pcVar32 + 1;
  if ((&DAT_000842d0)[uVar28] != (&DAT_000842d0)[(byte)*pcVar32]) goto LAB_00069690;
  goto LAB_0006a600;
}
