// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0004ec84、FUN_0004eb7c、strtoul、strdup、fwrite，使用字符串 "fatal flex scanner internal error--no action …"，并访问全局量 LAB_0004ef34，按多分支选择处理路径。
// 名称：FUN_0004eef0
// 地址：0x4eef0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_0004eef0(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  ulong uVar3;
  char *pcVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  FILE *__stream;
  int iVar8;
  undefined1 *puVar10;
  undefined1 *puVar9;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  ulong *puVar19;
  byte *pbVar20;
  int iVar21;
  undefined1 *puVar22;
  byte *local_48;
  int local_3c;
  int local_38;

  *(undefined4 *)(param_3 + 0x5c) = param_1;
  *(undefined4 *)(param_3 + 0x60) = param_2;
  if (*(int *)(param_3 + 0x28) != 0) {
    bVar2 = *(byte *)(param_3 + 0x18);
    pbVar20 = *(byte **)(param_3 + 0x24);
    goto LAB_0004ef34;
  }
  *(undefined4 *)(param_3 + 0x28) = 1;
  if (*(int *)(param_3 + 0x2c) == 0) {
    *(undefined4 *)(param_3 + 0x2c) = 1;
  }
  if (*(int *)(param_3 + 4) == 0) {
    *(undefined4 *)(param_3 + 4) = stdin;
    if (*(int *)(param_3 + 8) != 0) goto LAB_0004f048;
LAB_0004f0a4:
    *(undefined4 *)(param_3 + 8) = stdout;
    iVar18 = *(int *)(param_3 + 0x14);
    if (iVar18 == 0) goto LAB_0004f076;
LAB_0004f04e:
    puVar14 = *(undefined4 **)(iVar18 + *(int *)(param_3 + 0xc) * 4);
    if (puVar14 == (undefined4 *)0x0) goto LAB_0004f076;
  }
  else {
    if (*(int *)(param_3 + 8) == 0) goto LAB_0004f0a4;
LAB_0004f048:
    iVar18 = *(int *)(param_3 + 0x14);
    if (iVar18 != 0) goto LAB_0004f04e;
LAB_0004f076:
    FUN_0004ec84(param_3);
    iVar21 = *(int *)(param_3 + 0xc);
    iVar13 = *(int *)(param_3 + 0x14);
    uVar15 = FUN_0004eb7c(*(undefined4 *)(param_3 + 4),0x4000,param_3);
    iVar18 = *(int *)(param_3 + 0xc);
    iVar8 = *(int *)(param_3 + 0x14);
    *(undefined4 *)(iVar13 + iVar21 * 4) = uVar15;
    puVar14 = *(undefined4 **)(iVar8 + iVar18 * 4);
  }
  pbVar20 = (byte *)puVar14[2];
  uVar15 = *puVar14;
  *(undefined4 *)(param_3 + 0x1c) = puVar14[4];
  *(byte **)(param_3 + 0x24) = pbVar20;
  *(byte **)(param_3 + 0x50) = pbVar20;
  *(undefined4 *)(param_3 + 4) = uVar15;
  bVar2 = *pbVar20;
  *(byte *)(param_3 + 0x18) = bVar2;
LAB_0004ef34:
  *pbVar20 = bVar2;
  iVar18 = *(int *)(param_3 + 0x2c);
  local_48 = pbVar20;
LAB_0004ef42:
  iVar8 = iVar18 * 2;
  iVar13 = (int)*(short *)(&DAT_0005d124 + iVar8);
  while( true ) {
    uVar12 = (uint)(byte)(&DAT_0005ccc4)[(uint)bVar2 * 4];
    if (*(short *)(&DAT_0005d0c4 + iVar8) != 0) {
      *(int *)(param_3 + 0x40) = iVar18;
      *(byte **)(param_3 + 0x44) = pbVar20;
    }
    iVar13 = iVar13 + uVar12;
    if (iVar18 != *(short *)(&DAT_0005d188 + iVar13 * 2)) {
      do {
        iVar18 = (int)*(short *)(&DAT_0005d270 + iVar8);
        iVar8 = iVar18 * 2;
        if (0x2e < iVar18) {
          uVar12 = (uint)(byte)(&DAT_0005d2d4)[uVar12 * 4];
        }
        iVar13 = (int)*(short *)(&DAT_0005d124 + iVar8) + uVar12;
      } while (*(short *)(&DAT_0005d188 + iVar13 * 2) != iVar18);
    }
    pbVar20 = pbVar20 + 1;
    iVar18 = (int)*(short *)(&DAT_0005d348 + iVar13 * 2);
    iVar8 = iVar18 * 2;
    iVar13 = (int)*(short *)(&DAT_0005d124 + iVar8);
    if (iVar13 == 0x57) break;
    bVar2 = *pbVar20;
  }
  iVar8 = (int)*(short *)(&DAT_0005d0c4 + iVar8);
LAB_0004efd0:
  if (iVar8 == 0) {
    pbVar20 = *(byte **)(param_3 + 0x44);
    iVar8 = (int)*(short *)(&DAT_0005d0c4 + *(int *)(param_3 + 0x40) * 2);
  }
  *(byte **)(param_3 + 0x50) = local_48;
  *(int *)(param_3 + 0x20) = (int)pbVar20 - (int)local_48;
  *(byte *)(param_3 + 0x18) = *pbVar20;
  *pbVar20 = 0;
  *(byte **)(param_3 + 0x24) = pbVar20;
LAB_0004effa:
  switch(iVar8) {
  case 0:
    goto switchD_0004f000_caseD_0;
  case 1:
  case 2:
    bVar2 = *(byte *)(param_3 + 0x18);
    pbVar20 = *(byte **)(param_3 + 0x24);
    goto LAB_0004ef34;
  case 3:
  case 4:
    puVar19 = *(ulong **)(param_3 + 0x5c);
    uVar3 = strtoul(*(char **)(param_3 + 0x50),(char **)0x0,0);
    uVar12 = 0x103;
    *puVar19 = uVar3;
    break;
  case 5:
    uVar12 = (uint)**(byte **)(param_3 + 0x50);
    **(uint **)(param_3 + 0x5c) = uVar12;
    break;
  case 6:
    uVar12 = 0x105;
    **(undefined4 **)(param_3 + 0x5c) = 1;
    break;
  case 7:
    uVar12 = 0x105;
    **(undefined4 **)(param_3 + 0x5c) = 2;
    break;
  case 8:
    uVar12 = 0x105;
    **(undefined4 **)(param_3 + 0x5c) = 4;
    break;
  case 9:
  case 10:
    uVar12 = 0x104;
    **(undefined4 **)(param_3 + 0x5c) = 0;
    break;
  case 0xb:
  case 0xc:
    uVar12 = 0x104;
    **(undefined4 **)(param_3 + 0x5c) = 1;
    break;
  case 0xd:
  case 0xe:
    uVar12 = 0x104;
    **(undefined4 **)(param_3 + 0x5c) = 2;
    break;
  case 0xf:
    puVar14 = *(undefined4 **)(param_3 + 0x5c);
    pcVar4 = strdup(*(char **)(param_3 + 0x50));
    *puVar14 = pcVar4;
    if (pcVar4 == (char *)0x0) {
      uVar12 = 0x102;
    }
    else {
      uVar12 = 0x106;
    }
    break;
  case 0x10:
    fwrite(*(void **)(param_3 + 0x50),*(size_t *)(param_3 + 0x20),1,*(FILE **)(param_3 + 8));
    bVar2 = *(byte *)(param_3 + 0x18);
    pbVar20 = *(byte **)(param_3 + 0x24);
    goto LAB_0004ef34;
  case 0x11:
    goto switchD_0004f000_caseD_11;
  case 0x12:
    uVar12 = 0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0004ea14("fatal flex scanner internal error--no action found");
  }
  return uVar12;
switchD_0004f000_caseD_11:
  iVar8 = *(int *)(param_3 + 0x50);
  *pbVar20 = *(byte *)(param_3 + 0x18);
  local_38 = *(int *)(param_3 + 0x14);
  iVar18 = *(int *)(param_3 + 0xc);
  puVar14 = *(undefined4 **)(local_38 + iVar18 * 4);
  if (puVar14[0xb] == 0) {
    iVar13 = puVar14[4];
    *(int *)(param_3 + 0x1c) = iVar13;
    *puVar14 = *(undefined4 *)(param_3 + 4);
    puVar14[0xb] = 1;
  }
  else {
    iVar13 = *(int *)(param_3 + 0x1c);
  }
  iVar21 = puVar14[1];
  uVar12 = *(uint *)(param_3 + 0x24);
  if ((uint)(iVar21 + iVar13) < uVar12) {
    puVar16 = *(undefined1 **)(param_3 + 0x50);
    if ((uint)(iVar13 + 1 + iVar21) < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_0004ea14("fatal flex scanner internal error--end of buffer missed");
    }
    if (puVar14[10] != 0) {
      iVar13 = (uVar12 - (int)puVar16) + -1;
      if (0 < iVar13) {
        puVar22 = (undefined1 *)(iVar21 + -1);
        puVar10 = puVar16;
        do {
          puVar9 = puVar10 + 1;
          puVar22 = puVar22 + 1;
          *puVar22 = *puVar10;
          puVar10 = puVar9;
        } while (puVar9 != puVar16 + iVar13);
        local_38 = *(int *)(param_3 + 0x14);
        iVar18 = *(int *)(param_3 + 0xc);
        puVar14 = *(undefined4 **)(local_38 + iVar18 * 4);
      }
      if (puVar14[0xb] == 2) {
        *(undefined4 *)(param_3 + 0x1c) = 0;
        puVar14[4] = 0;
LAB_0004f428:
        if (iVar13 == 0) {
          FUN_0004ece0(*(undefined4 *)(param_3 + 4),param_3);
          local_3c = 1;
          puVar9 = *(undefined1 **)(param_3 + 0x1c);
          iVar21 = *(int *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 4);
        }
        else {
          iVar21 = *(int *)(local_38 + iVar18 * 4);
          local_3c = 2;
          puVar9 = *(undefined1 **)(param_3 + 0x1c);
          *(undefined4 *)(iVar21 + 0x2c) = 2;
        }
      }
      else {
        puVar22 = puVar16 + (puVar14[3] - uVar12);
        if ((int)puVar22 < 1) {
          do {
            if (local_38 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x4f55e);
              (*pcVar1)();
            }
            iVar18 = *(int *)(local_38 + iVar18 * 4);
            iVar21 = *(int *)(param_3 + 0x24);
            pvVar5 = *(void **)(iVar18 + 4);
            if (*(int *)(iVar18 + 0x14) == 0) {
              *(undefined4 *)(iVar18 + 4) = 0;
LAB_0004f420:
                    /* WARNING: Subroutine does not return */
              FUN_0004ea14("fatal error - scanner input buffer overflow");
            }
            uVar17 = *(uint *)(iVar18 + 0xc);
            iVar11 = uVar17 * 2;
            if (iVar11 < 1) {
              iVar11 = uVar17 + (uVar17 >> 3);
            }
            *(int *)(iVar18 + 0xc) = iVar11;
            pvVar6 = realloc(pvVar5,iVar11 + 2);
            *(void **)(iVar18 + 4) = pvVar6;
            if (pvVar6 == (void *)0x0) goto LAB_0004f420;
            local_38 = *(int *)(param_3 + 0x14);
            iVar18 = *(int *)(param_3 + 0xc);
            *(int *)(param_3 + 0x24) = (int)pvVar6 + (iVar21 - (int)pvVar5);
            puVar14 = *(undefined4 **)(local_38 + iVar18 * 4);
            puVar22 = (undefined1 *)((puVar14[3] - iVar13) + -1);
          } while ((int)puVar22 < 1);
        }
        if (0x1fff < (int)puVar22) {
          puVar22 = (undefined1 *)0x2000;
        }
        puVar10 = (undefined1 *)0x0;
        if (puVar14[6] == 0) {
          piVar7 = __errno_location();
          *piVar7 = 0;
          while( true ) {
            puVar9 = (undefined1 *)
                     fread((void *)(*(int *)(*(int *)(local_38 + *(int *)(param_3 + 0xc) * 4) + 4) +
                                   iVar13),1,(size_t)puVar22,*(FILE **)(param_3 + 4));
            *(undefined1 **)(param_3 + 0x1c) = puVar9;
            if (puVar9 != (undefined1 *)0x0) break;
            iVar18 = ferror(*(FILE **)(param_3 + 4));
            if (iVar18 == 0) {
              puVar9 = *(undefined1 **)(param_3 + 0x1c);
              goto LAB_0004f408;
            }
            if (*piVar7 != 4) goto LAB_0004f4d0;
            __stream = *(FILE **)(param_3 + 4);
            *piVar7 = 0;
            clearerr(__stream);
            local_38 = *(int *)(param_3 + 0x14);
          }
          iVar21 = *(int *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 4);
          *(undefined1 **)(iVar21 + 0x10) = puVar9;
          local_3c = 0;
        }
        else {
          do {
            iVar18 = getc(*(FILE **)(param_3 + 4));
            if (iVar18 == -1) {
              iVar18 = ferror(*(FILE **)(param_3 + 4));
              puVar9 = puVar10;
              if (iVar18 != 0) {
LAB_0004f4d0:
                    /* WARNING: Subroutine does not return */
                FUN_0004ea14("input in flex scanner failed");
              }
              break;
            }
            if (iVar18 == 10) {
              puVar10[*(int *)(*(int *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 4) + 4)
                      + iVar13] = 10;
              puVar9 = puVar10 + 1;
              break;
            }
            puVar9 = puVar10 + 1;
            puVar10[*(int *)(*(int *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 4) + 4) +
                    (uVar12 - (int)puVar16) + -1] = (char)iVar18;
            puVar10 = puVar9;
          } while (puVar22 != puVar9);
          *(undefined1 **)(param_3 + 0x1c) = puVar9;
LAB_0004f408:
          iVar18 = *(int *)(param_3 + 0xc);
          local_38 = *(int *)(param_3 + 0x14);
          iVar21 = *(int *)(local_38 + iVar18 * 4);
          *(undefined1 **)(iVar21 + 0x10) = puVar9;
          if (puVar9 == (undefined1 *)0x0) goto LAB_0004f428;
          local_3c = 0;
        }
      }
      puVar16 = puVar9 + iVar13;
      if (*(undefined1 **)(iVar21 + 0xc) < puVar16) {
        pvVar5 = realloc(*(void **)(iVar21 + 4),(size_t)(puVar16 + ((int)puVar9 >> 1)));
        iVar18 = *(int *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 4);
        *(void **)(iVar21 + 4) = pvVar5;
        iVar18 = *(int *)(iVar18 + 4);
        if (iVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0004ea14("out of dynamic memory in yy_get_next_buffer()");
        }
        puVar16 = (undefined1 *)(*(int *)(param_3 + 0x1c) + iVar13);
      }
      else {
        iVar18 = *(int *)(iVar21 + 4);
      }
      *(undefined1 **)(param_3 + 0x1c) = puVar16;
      puVar16[iVar18] = 0;
      *(undefined1 *)
       (*(int *)(*(int *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 4) + 4) +
        *(int *)(param_3 + 0x1c) + 1) = 0;
      iVar18 = *(int *)(param_3 + 0xc);
      local_38 = *(int *)(param_3 + 0x14);
      puVar16 = *(undefined1 **)(*(int *)(local_38 + iVar18 * 4) + 4);
      *(undefined1 **)(param_3 + 0x50) = puVar16;
      if (local_3c == 1) goto LAB_0004f198;
      if (local_3c == 2) goto LAB_0004f466;
      *(undefined1 **)(param_3 + 0x24) = puVar16 + (int)(pbVar20 + (-1 - iVar8));
      iVar18 = FUN_0004e948(param_3);
      local_48 = *(byte **)(param_3 + 0x50);
      pbVar20 = *(byte **)(param_3 + 0x24);
      goto LAB_0004f3c0;
    }
    if (uVar12 - (int)puVar16 == 1) goto LAB_0004f198;
LAB_0004f466:
    *(int *)(param_3 + 0x24) =
         *(int *)(*(int *)(local_38 + iVar18 * 4) + 4) + *(int *)(param_3 + 0x1c);
    iVar18 = FUN_0004e948(param_3);
    local_48 = *(byte **)(param_3 + 0x50);
    pbVar20 = *(byte **)(param_3 + 0x24);
    iVar8 = (int)*(short *)(&DAT_0005d0c4 + iVar18 * 2);
    goto LAB_0004efd0;
  }
  *(byte **)(param_3 + 0x24) = pbVar20 + (-1 - iVar8) + *(int *)(param_3 + 0x50);
  iVar18 = FUN_0004e948(param_3);
  pbVar20 = *(byte **)(param_3 + 0x24);
  iVar13 = iVar18 * 2;
  iVar8 = (int)*(short *)(&DAT_0005d0c4 + iVar13);
  if (iVar8 != 0) {
    *(int *)(param_3 + 0x40) = iVar18;
    *(byte **)(param_3 + 0x44) = pbVar20;
  }
  while (iVar18 != *(short *)(&DAT_0005d188 + (*(short *)(&DAT_0005d124 + iVar13) + 1) * 2)) {
    iVar18 = (int)*(short *)(&DAT_0005d270 + iVar13);
    iVar13 = iVar18 << 1;
  }
  iVar18 = (int)*(short *)(&DAT_0005d348 + (*(short *)(&DAT_0005d124 + iVar13) + 1) * 2);
  local_48 = *(byte **)(param_3 + 0x50);
  if ((iVar18 != 0x2e) && (iVar18 != 0)) goto code_r0x0004f54a;
  goto LAB_0004efd0;
LAB_0004f198:
  *(undefined1 **)(param_3 + 0x24) = puVar16;
  *(undefined4 *)(param_3 + 0x30) = 0;
  iVar8 = (*(int *)(param_3 + 0x2c) + -1) / 2 + 0x12;
  goto LAB_0004effa;
code_r0x0004f54a:
  pbVar20 = pbVar20 + 1;
  *(byte **)(param_3 + 0x24) = pbVar20;
LAB_0004f3c0:
  bVar2 = *pbVar20;
  goto LAB_0004ef42;
switchD_0004f000_caseD_0:
  *pbVar20 = *(byte *)(param_3 + 0x18);
  pbVar20 = *(byte **)(param_3 + 0x44);
  iVar8 = (int)*(short *)(&DAT_0005d0c4 + *(int *)(param_3 + 0x40) * 2);
  goto LAB_0004efd0;
}
