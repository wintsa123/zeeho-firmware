// 功能：NAND 芯片识别过程：复位芯片、读取厂商/设备 ID、解析 ONFI 参数与页/块/OOB 几何、确定 ECC 与总线宽度，并打印检测信息。
// 名称：nand_scan_ident
// 地址：0xc05b063c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05b0798) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * nand_scan_ident(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  ushort *puVar23;
  byte *pbVar24;
  uint uVar25;
  ushort *puVar26;
  int iVar27;
  uint uVar28;
  byte *pbVar29;
  bool bVar30;
  bool bVar31;
  uint uStack_44;
  byte *pbStack_40;
  undefined4 uStack_34;
  byte abStack_30 [12];

  if ((*(int *)(param_1 + 0x38) == 0) && (iVar9 = *(int *)(param_1 + 0xf8), iVar9 != 0)) {
    iVar27 = *(int *)(iVar9 + 0x2c);
    if (iVar27 == 0) {
      iVar27 = *(int *)(iVar9 + 8);
    }
    *(int *)(param_1 + 0x38) = iVar27;
  }
  if (((*(int *)(param_1 + 0x268) == 0) || (*(int *)(param_1 + 0x254) == 0)) &&
     (*(int *)(param_1 + 0x260) == 0)) {
    printk(&DAT_c076e880);
    return (int *)&DAT_ffffffea;
  }
  nand_set_defaults(param_1,*(uint *)(param_1 + 0x294) & 2);
  nand_reset(param_1,0);
  (**(code **)(param_1 + 0x254))(param_1,0);
  (**(code **)(param_1 + 0x268))(param_1,0x90,0,0xffffffff);
  uVar7 = (**(code **)(param_1 + 0x240))(param_1);
  uVar8 = (**(code **)(param_1 + 0x240))(param_1);
  (**(code **)(param_1 + 0x268))(param_1,0x90,0,0xffffffff);
  pbVar24 = (byte *)((int)&uStack_34 + 3);
  do {
    bVar5 = (**(code **)(param_1 + 0x240))(param_1);
    pbVar24 = pbVar24 + 1;
    *pbVar24 = bVar5;
  } while (abStack_30 + 7 != pbVar24);
  uVar20 = (uint)abStack_30[0];
  if ((uVar7 != uVar20) || (uVar8 != abStack_30[1])) {
    printk(&DAT_c076e8b4,uVar7,uVar8,uVar20,(uint)abStack_30[1]);
    param_3 = (int *)0xffffffed;
    goto LAB_c05b0b52;
  }
  if (param_3 == (int *)0x0) {
    param_3 = &DAT_c082312c;
  }
  if (*param_3 != 0) {
    piVar11 = param_3 + 1;
    do {
      if (*(ushort *)(piVar11 + 6) == 0) {
        if (uVar8 == *(byte *)((int)piVar11 + 1)) break;
      }
      else {
        iVar9 = strncmp((char *)piVar11,(char *)abStack_30,(uint)*(ushort *)(piVar11 + 6));
        if (iVar9 == 0) {
          *(int *)(param_1 + 0x14) = param_3[3];
          *(int *)(param_1 + 0x10) = param_3[5];
          uVar17 = *(ushort *)((int)param_3 + 0x1e);
          *(char *)(param_1 + 0x2c8) = (char)((abStack_30[2] & 0xf) >> 2) + '\x01';
          *(uint *)(param_1 + 0x1c) = (uint)uVar17;
          uVar21 = param_3[4];
          *(uint *)(param_1 + 0x2b0) = uVar21 << 0x14;
          *(uint *)(param_1 + 0x2b4) = uVar21 >> 0xc;
          uVar21 = *(uint *)(param_1 + 0x294) | param_3[6];
          *(uint *)(param_1 + 0x294) = uVar21;
          *(short *)(param_1 + 0x2ca) = (short)param_3[8];
          *(undefined2 *)(param_1 + 0x2cc) = *(undefined2 *)((int)param_3 + 0x22);
          *(int *)(param_1 + 0x2d0) = param_3[9];
          pbVar24 = (byte *)(param_3[6] & 2);
          *(int *)(param_1 + 0x57c) = param_3[10];
          pbStack_40 = pbVar24;
          if (*(int *)(param_1 + 0x38) == 0) {
            *(int *)(param_1 + 0x38) = *param_3;
          }
          goto LAB_c05b077e;
        }
      }
      piVar1 = piVar11 + 10;
      piVar11 = piVar11 + 0xb;
      param_3 = param_3 + 0xb;
    } while (*piVar1 != 0);
  }
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  iVar9 = *param_3;
  if ((iVar9 == 0) || (param_3[3] == 0)) {
    pbStack_40 = (byte *)(param_1 + 0x2e4);
    (**(code **)(param_1 + 0x268))(param_1,0x90,0x20,0xffffffff);
    iVar9 = (**(code **)(param_1 + 0x240))(param_1);
    if ((iVar9 == 0x4f) &&
       (((iVar9 = (**(code **)(param_1 + 0x240))(param_1), iVar9 == 0x4e &&
         (iVar9 = (**(code **)(param_1 + 0x240))(param_1), iVar9 == 0x46)) &&
        (iVar9 = (**(code **)(param_1 + 0x240))(param_1), iVar9 == 0x49)))) {
      uStack_34 = (int *)0x3;
      (**(code **)(param_1 + 0x268))(param_1,0xec,0,0xffffffff);
      iVar9 = (int)uStack_34;
      uStack_34 = param_3;
LAB_c05b0ad0:
      puVar14 = (undefined1 *)(param_1 + 0x2e3);
      do {
        uVar6 = (**(code **)(param_1 + 0x240))(param_1);
        param_3 = uStack_34;
        puVar14 = puVar14 + 1;
        *puVar14 = uVar6;
      } while ((undefined1 *)(param_1 + 0x3e3) != puVar14);
      uVar17 = 0x4f4e;
      pbVar24 = pbStack_40;
      do {
        pbVar29 = pbVar24 + 1;
        iVar27 = 8;
        uVar17 = uVar17 ^ (ushort)*pbVar24 << 8;
        do {
          uVar16 = uVar17 << 1;
          uVar19 = uVar17 & 0x8000;
          uVar17 = uVar16;
          if (uVar19 != 0) {
            uVar17 = uVar16 ^ 0x8005;
          }
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
        pbVar24 = pbVar29;
      } while ((byte *)(param_1 + 0x3e2) != pbVar29);
      if (*(ushort *)(param_1 + 0x3e2) != uVar17) goto code_r0xc05b0b18;
      uVar21 = (uint)*(ushort *)(param_1 + 0x2e8);
      if ((int)(uVar21 << 0x1a) < 0) {
        *(undefined4 *)(param_1 + 0x2dc) = 0x17;
      }
      else if ((int)(uVar21 << 0x1b) < 0) {
        *(undefined4 *)(param_1 + 0x2dc) = 0x16;
      }
      else if ((int)(uVar21 << 0x1c) < 0) {
        *(undefined4 *)(param_1 + 0x2dc) = 0x15;
      }
      else if ((int)(uVar21 << 0x1d) < 0) {
        *(undefined4 *)(param_1 + 0x2dc) = 0x14;
      }
      else if ((int)(uVar21 << 0x1e) < 0) {
        *(undefined4 *)(param_1 + 0x2dc) = 10;
      }
      else if (*(int *)(param_1 + 0x2dc) == 0) {
        printk(&DAT_c076e8f8);
        goto LAB_c05b0b2a;
      }
      sanitize_string(param_1 + 0x304,0xc);
      sanitize_string(param_1 + 0x310,0x14);
      if (*(int *)(param_1 + 0x38) == 0) {
        *(int *)(param_1 + 0x38) = param_1 + 0x310;
      }
      uVar28 = *(uint *)(param_1 + 0x334);
      uVar25 = uVar28 << (0x1fU - LZCOUNT(*(undefined4 *)(param_1 + 0x340)) & 0xff);
      uVar21 = 1 << (0x1fU - LZCOUNT(*(undefined4 *)(param_1 + 0x344)) & 0xff);
      uVar2 = (ulonglong)uVar21 * (ulonglong)uVar25;
      *(uint *)(param_1 + 0x10) = uVar25;
      *(uint *)(param_1 + 0x14) = uVar28;
      *(uint *)(param_1 + 0x1c) = (uint)*(ushort *)(param_1 + 0x338);
      *(undefined1 *)(param_1 + 0x2c8) = *(undefined1 *)(param_1 + 0x34a);
      lVar3 = (uVar2 & 0xffffffff) * (ulonglong)(uint)*(byte *)(param_1 + 0x348);
      *(int *)(param_1 + 0x2b0) = (int)lVar3;
      *(uint *)(param_1 + 0x2b4) =
           (uint)*(byte *)(param_1 + 0x348) *
           (uVar25 * ((int)uVar21 >> 0x1f) + (int)(uVar2 >> 0x20)) + (int)((ulonglong)lVar3 >> 0x20)
      ;
      pbVar24 = (byte *)0x0;
      if (*(int *)(param_1 + 0x2dc) == 0) {
        bVar5 = *(byte *)(param_1 + 0x354);
        pbStack_40 = (byte *)0x0;
        if (bVar5 == 0xff) {
          pbStack_40 = (byte *)0x0;
LAB_c05b12fe:
          printk(&DAT_c076e95c);
          pbVar24 = pbStack_40;
        }
        else {
LAB_c05b102a:
          *(ushort *)(param_1 + 0x2ca) = (ushort)bVar5;
          *(undefined2 *)(param_1 + 0x2cc) = 0x200;
        }
        goto LAB_c05b0f8c;
      }
      uVar17 = *(ushort *)(param_1 + 0x2ea);
      bVar30 = (uVar17 & 1) == 0;
      if (bVar30) {
        pbStack_40 = (byte *)(uVar17 & 1);
      }
      bVar5 = *(byte *)(param_1 + 0x354);
      if (!bVar30) {
        pbVar24 = (byte *)0x2;
        pbStack_40 = (byte *)0x2;
      }
      if (bVar5 != 0xff) goto LAB_c05b102a;
      if ((*(int *)(param_1 + 0x2dc) < 0x15) || (-1 < (int)((uint)uVar17 << 0x18)))
      goto LAB_c05b12fe;
      if ((0x200 < uVar28) && (*(int *)(param_1 + 0x268) == -0x3fa4fe3f)) {
        *(undefined4 *)(param_1 + 0x268) = 0xc05afeed;
      }
      uVar17 = *(ushort *)(param_1 + 0x2f0);
      iVar9 = (uint)uVar17 * 0x10;
      puVar10 = (ushort *)__kmalloc(iVar9,0x24000c0);
      if (puVar10 == (ushort *)0x0) goto LAB_c05b0f7e;
      (**(code **)(param_1 + 0x268))(param_1,0xec,0,0xffffffff);
      (**(code **)(param_1 + 0x268))(param_1,5,(uint)*(byte *)(param_1 + 0x2f2) << 8,0xffffffff);
      (**(code **)(param_1 + 0x250))(param_1,puVar10,iVar9);
      uVar19 = 0x4f4e;
      puVar23 = puVar10 + 1;
      do {
        puVar26 = (ushort *)((int)puVar23 + 1);
        iVar9 = 8;
        uVar19 = uVar19 ^ (ushort)(byte)*puVar23 << 8;
        do {
          uVar18 = uVar19 << 1;
          uVar16 = uVar19 & 0x8000;
          uVar19 = uVar18;
          if (uVar16 != 0) {
            uVar19 = uVar18 ^ 0x8005;
          }
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        puVar23 = puVar26;
      } while (puVar10 + (uint)uVar17 * 8 != puVar26);
      if ((*puVar10 == uVar19) && (iVar9 = strncmp((char *)(puVar10 + 1),"EPPS",4), iVar9 == 0)) {
        puVar26 = puVar10 + 0x10;
        puVar23 = puVar10;
        while ((char)puVar23[8] != '\x02') {
          pbVar29 = (byte *)((int)puVar23 + 0x11);
          puVar23 = puVar23 + 1;
          puVar26 = puVar26 + (uint)*pbVar29 * 8;
          if (puVar10 + 8 == puVar23) goto LAB_c05b0f78;
        }
        if (*(byte *)((int)puVar26 + 1) == 0) goto LAB_c05b0f78;
        uVar17 = *puVar26;
        *(short *)(param_1 + 0x2cc) = (short)(1 << (uint)*(byte *)((int)puVar26 + 1));
        *(ushort *)(param_1 + 0x2ca) = (ushort)(byte)uVar17;
        kfree(puVar10);
      }
      else {
LAB_c05b0f78:
        kfree(puVar10);
LAB_c05b0f7e:
        printk(&DAT_c076e928);
      }
LAB_c05b0f8c:
      if ((*(char *)(param_1 + 0x324) != ',') || (*(short *)(param_1 + 0x388) == 0))
      goto LAB_c05b0f96;
      uVar21 = *(uint *)(param_1 + 0x294);
      *(undefined4 *)(param_1 + 0x288) = 0xc05ad78d;
      *(uint *)(param_1 + 0x4e8) = (uint)*(byte *)(param_1 + 0x398);
      goto LAB_c05b077e;
    }
    goto LAB_c05b0b2a;
  }
LAB_c05b09bc:
  if (*(int *)(param_1 + 0x38) == 0) {
    *(int *)(param_1 + 0x38) = iVar9;
  }
  uVar21 = param_3[4];
  *(uint *)(param_1 + 0x2b0) = uVar21 << 0x14;
  *(uint *)(param_1 + 0x2b4) = uVar21 >> 0xc;
  if (param_3[3] == 0) {
    pbVar24 = abStack_30 + 8;
    uVar21 = (uint)abStack_30[3];
    piVar11 = (int *)&DAT_00000007;
    uVar25 = (abStack_30[2] & 0xf) >> 2;
    iVar9 = uVar25 + 1;
    *(char *)(param_1 + 0x2c8) = (char)iVar9;
LAB_c05b09f0:
    pbVar24 = pbVar24 + -1;
    if (*pbVar24 == 0) goto code_r0xc05b09fa;
    puVar14 = (undefined1 *)0x1;
LAB_c05b0cac:
    pbVar24 = abStack_30;
    puVar12 = puVar14;
    do {
      uStack_34 = piVar11;
      if ((int)puVar12 < 8) {
        iVar27 = 0;
        do {
          iVar4 = iVar27 + (int)puVar14;
          iVar27 = iVar27 + (int)puVar14;
          if (pbVar24[iVar4] != *pbVar24) {
            puVar14 = puVar14 + 1;
            if (puVar14 != (undefined1 *)0x8) goto LAB_c05b0cac;
            if (piVar11 != (int *)&DAT_00000007) {
              puVar14 = (undefined1 *)((int)piVar11 + 1);
              goto LAB_c05b0cfc;
            }
            bVar30 = iVar9 == 1 && uVar20 == 0x98;
            goto LAB_c05b09fe;
          }
        } while ((int)(puVar12 + iVar27) < 8);
      }
      puVar12 = puVar12 + 1;
      pbVar24 = pbVar24 + 1;
    } while ((undefined1 *)((int)puVar14 * 2) != puVar12);
LAB_c05b0cfc:
    if (puVar14 == (undefined1 *)0x6) {
      uVar28 = (int)uVar21 >> 4;
      if (uVar20 == 0xec && uVar25 != 0) {
        bVar30 = false;
        if (abStack_30[5] == 0) goto LAB_c05b09fe;
        *(int *)(param_1 + 0x14) = 0x800 << (uVar21 & 3);
        switch((uVar21 & 0xf) >> 2 | uVar28 & 4) {
        case 1:
          *(undefined4 *)(param_1 + 0x1c) = 0x80;
          break;
        case 2:
          *(undefined4 *)(param_1 + 0x1c) = 0xda;
          break;
        case 3:
          *(undefined4 *)(param_1 + 0x1c) = 400;
          break;
        case 4:
          *(undefined4 *)(param_1 + 0x1c) = 0x1b4;
          break;
        case 5:
          *(undefined4 *)(param_1 + 0x1c) = 0x200;
          break;
        case 6:
          *(undefined4 *)(param_1 + 0x1c) = 0x280;
          break;
        default:
          *(undefined4 *)(param_1 + 0x1c) = 0x400;
        }
        pbVar24 = (byte *)0x0;
        *(int *)(param_1 + 0x10) = 0x20000 << ((int)uVar21 >> 5 & 4U | uVar28 & 3);
      }
      else {
        if (uVar20 != 0xad || uVar25 == 0) {
          bVar30 = iVar9 == 1 && uVar20 == 0x98;
          goto LAB_c05b09fe;
        }
        *(int *)(param_1 + 0x14) = 0x800 << (uVar21 & 3);
        switch((uVar21 & 0xf) >> 2 | uVar28 & 4) {
        case 0:
          *(undefined4 *)(param_1 + 0x1c) = 0x80;
          break;
        case 1:
          *(undefined4 *)(param_1 + 0x1c) = 0xe0;
          break;
        case 2:
          *(undefined4 *)(param_1 + 0x1c) = 0x1c0;
          break;
        case 3:
          *(undefined4 *)(param_1 + 0x1c) = 0x40;
          break;
        case 4:
          *(undefined4 *)(param_1 + 0x1c) = 0x20;
          break;
        case 5:
          *(undefined4 *)(param_1 + 0x1c) = 0x10;
          break;
        default:
          *(undefined4 *)(param_1 + 0x1c) = 0x280;
        }
        uVar21 = (int)uVar21 >> 5 & 4U | uVar28 & 3;
        if (uVar21 < 3) {
          pbVar24 = (byte *)0x0;
          *(int *)(param_1 + 0x10) = 0x20000 << uVar21;
        }
        else {
          if (uVar21 == 3) {
            *(undefined4 *)(param_1 + 0x10) = 0xc0000;
          }
          else {
            *(int *)(param_1 + 0x10) = 0x10000 << uVar21;
          }
          pbVar24 = (byte *)0x0;
        }
      }
      goto LAB_c05b0a38;
    }
    bVar30 = 5 < (int)puVar14 && (iVar9 == 1 && uVar20 == 0x98);
LAB_c05b09fe:
    uVar25 = 0x400 << (uVar21 & 3);
    pbVar24 = (byte *)(abStack_30[3] >> 5 & 2);
    *(uint *)(param_1 + 0x14) = uVar25;
    *(int *)(param_1 + 0x10) = 0x10000 << ((uVar21 & 0x3f) >> 4);
    *(uint *)(param_1 + 0x1c) = (uVar25 >> 9) * (8 << ((uVar21 & 7) >> 2));
    if (((bVar30) && ((abStack_30[5] & 7) == 6)) && (-1 < (char)abStack_30[4])) {
      *(uint *)(param_1 + 0x1c) = (uVar25 & 0x7ffffff) >> 4;
    }
  }
  else {
    *(int *)(param_1 + 0x10) = param_3[5];
    uVar21 = param_3[3];
    *(uint *)(param_1 + 0x14) = uVar21;
    *(uint *)(param_1 + 0x1c) = uVar21 >> 5;
    uVar25 = param_3[6];
    *(undefined1 *)(param_1 + 0x2c8) = 1;
    pbVar24 = (byte *)(uVar25 & 2);
    if (((uVar20 == 1) && (abStack_30[4] != '\0')) &&
       (uVar21 == 0x200 && ((abStack_30[5] == 0 && abStack_30[6] == '\0') && abStack_30[7] == '\0'))
       ) {
      *(int *)(param_1 + 0x10) = 0x20000 << ((abStack_30[3] & 3) << 1);
    }
  }
LAB_c05b0a38:
  uVar21 = *(uint *)(param_1 + 0x294) | param_3[6];
  *(uint *)(param_1 + 0x294) = uVar21;
  pbStack_40 = pbVar24;
  if ((uVar7 != 0xec) && (param_3[3] == 0)) {
    uVar21 = uVar21 & 0xfffffff7;
    *(uint *)(param_1 + 0x294) = uVar21;
  }
LAB_c05b077e:
  iVar9 = 0;
  if (uVar7 == 0x98) {
    iVar27 = 0;
  }
  else {
    do {
      iVar9 = iVar9 + 1;
      iVar27 = iVar9 * 8;
    } while ((&DAT_c08230ac)[iVar9 * 2] != 0 && uVar7 != (&DAT_c08230ac)[iVar9 * 2]);
  }
  if ((int)(uVar21 << 0xc) < 0) {
    if ((int)(uVar21 << 0x1e) < 0) {
      warn_slowpath_null("drivers/mtd/nand/nand_base.c",0x1055);
      uVar21 = *(uint *)(param_1 + 0x294);
    }
    *(uint *)(param_1 + 0x294) = (uint)pbVar24 | uVar21;
    nand_set_defaults(param_1,pbStack_40);
  }
  else if ((byte *)(uVar21 & 2) != pbVar24) {
    param_3 = (int *)&DAT_ffffffea;
    printk(&DAT_c076e9d8,uVar7,uVar8);
    printk(&DAT_c076ea18,*(undefined4 *)(&DAT_c08230b0 + iVar27),*(undefined4 *)(param_1 + 0x38));
    if ((*(uint *)(param_1 + 0x294) & 2) == 0) {
      uVar22 = 8;
    }
    else {
      uVar22 = 0x10;
    }
    if (pbStack_40 == (byte *)0x0) {
      uVar15 = 8;
    }
    else {
      uVar15 = 0x10;
    }
    printk(&DAT_c076ea28,uVar22,uVar15);
    goto LAB_c05b0b52;
  }
  uVar21 = *(uint *)(param_1 + 0x14);
  if (uVar21 < 0x201) {
    if ((*(uint *)(param_1 + 0x294) & 2) == 0) {
      uVar22 = 5;
    }
    else {
      uVar22 = 0;
    }
  }
  else {
    uVar22 = 0;
  }
  *(undefined4 *)(param_1 + 0x2d4) = uVar22;
  if (*(char *)(param_1 + 0x2c8) == '\x01') {
    if (((uVar20 != 0xec) && (uVar20 != 0xad)) &&
       ((uVar20 != 1 && uVar20 != 0x98 && (uVar20 != 0xc2)))) goto LAB_c05b07f4;
LAB_c05b128a:
    *(uint *)(param_1 + 0x298) = *(uint *)(param_1 + 0x298) | 0x8000;
  }
  else if ((uVar20 == 0xec) || (uVar20 == 0xad)) {
    *(uint *)(param_1 + 0x298) = *(uint *)(param_1 + 0x298) | 0x10000;
  }
  else {
LAB_c05b07f4:
    if ((uVar20 == 0x2c) && (uVar21 == 0x800)) goto LAB_c05b128a;
  }
  uVar25 = *(uint *)(param_1 + 0x2b0);
  uVar20 = *(uint *)(param_1 + 0x2b4);
  uVar28 = 0x1f - LZCOUNT(-uVar21 & uVar21);
  *(uint *)(param_1 + 0x2b8) =
       (uVar25 >> (uVar28 & 0xff) | uVar20 << (0x20 - uVar28 & 0xff) |
       uVar20 >> (~LZCOUNT(-uVar21 & uVar21) & 0xffU)) - 1;
  *(uint *)(param_1 + 0x29c) = uVar28;
  iVar9 = 0x1f - LZCOUNT(-*(uint *)(param_1 + 0x10) & *(uint *)(param_1 + 0x10));
  *(int *)(param_1 + 0x2a0) = iVar9;
  *(int *)(param_1 + 0x2a4) = iVar9;
  if (uVar25 == 0) {
    *(int *)(param_1 + 0x2a8) = 0x3f - LZCOUNT(-uVar20 & uVar20);
  }
  else {
    *(int *)(param_1 + 0x2a8) = 0x1f - LZCOUNT(-uVar25 & uVar25);
  }
  *(undefined4 *)(param_1 + 0x270) = 0xc05ad75d;
  *(undefined4 *)(param_1 + 0x2d8) = 8;
  if ((0x200 < uVar21) && (*(int *)(param_1 + 0x268) == -0x3fa4fe3f)) {
    *(undefined4 *)(param_1 + 0x268) = 0xc05afeed;
  }
  printk(&DAT_c076e9d8,uVar7,uVar8);
  if (*(int *)(param_1 + 0x2dc) == 0) {
    if (*(int *)(param_1 + 0x2e0) == 0) {
      printk(&DAT_c076ea18,*(undefined4 *)(&DAT_c08230b0 + iVar27),*param_3);
    }
    else {
      printk(&DAT_c076ea18,*(undefined4 *)(&DAT_c08230b0 + iVar27),param_1 + 0x310);
    }
  }
  else {
    printk(&DAT_c076ea18,*(undefined4 *)(&DAT_c08230b0 + iVar27),param_1 + 0x310);
  }
  puVar13 = &DAT_c076e878;
  if (*(char *)(param_1 + 0x2c8) != '\x01') {
    puVar13 = &DAT_c076e87c;
  }
  printk(&DAT_c076ea50,*(uint *)(param_1 + 0x2b0) >> 0x14 | *(int *)(param_1 + 0x2b4) << 0xc,puVar13
         ,*(uint *)(param_1 + 0x10) >> 10,*(undefined4 *)(param_1 + 0x14),
         *(undefined4 *)(param_1 + 0x1c));
  if ((int *)0xfffff000 < param_3) {
LAB_c05b0b52:
    if (-1 < *(int *)(param_1 + 0x294) << 0xd) {
      printk(&DAT_c076ea98);
    }
    (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
    return param_3;
  }
  if (*(int *)(param_1 + 0x28c) != 0) {
    if ((*(int *)(param_1 + 0x2dc) == 0) ||
       (uVar20 = (uint)*(ushort *)(param_1 + 0x365), uVar20 == 0x40)) {
      if (*(int *)(param_1 + 0x2d0) == 0) goto LAB_c05b1332;
      uVar20 = 0xffffffff >> (0x1fU - *(int *)(param_1 + 0x2d0) & 0xff);
    }
    iVar9 = kmem_cache_alloc(_DAT_c084249c,0x24080c0);
    *(int *)(param_1 + 0x4e4) = iVar9;
    if (iVar9 == 0) {
      return (int *)&DAT_fffffff4;
    }
    iVar27 = 0x1f - LZCOUNT(uVar20);
    if (-1 < iVar27) {
      while ((iVar9 = onfi_init_data_interface(param_1,iVar9,0,iVar27), iVar9 != 0 ||
             (iVar9 = (**(code **)(param_1 + 0x28c))(param_1,*(undefined4 *)(param_1 + 0x4e4),1),
             iVar9 != 0))) {
        bVar30 = iVar27 == 0;
        iVar27 = iVar27 + -1;
        if (bVar30) goto LAB_c05b1332;
        iVar9 = *(int *)(param_1 + 0x4e4);
      }
      *(int *)(param_1 + 0x2d0) = iVar27;
    }
  }
LAB_c05b1332:
  piVar11 = (int *)nand_setup_data_interface(param_1);
  if (piVar11 != (int *)0x0) {
    return piVar11;
  }
  (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
  if ((int)param_2 < 2) {
LAB_c05b140a:
    iVar9 = 0;
    uStack_44 = 1;
  }
  else {
    uVar20 = 1;
    do {
      nand_reset(param_1,uVar20);
      (**(code **)(param_1 + 0x254))(param_1,uVar20);
      (**(code **)(param_1 + 0x268))(param_1,0x90,0,0xffffffff);
      uVar21 = (**(code **)(param_1 + 0x240))(param_1);
      if ((uVar21 != uVar7) || (uVar21 = (**(code **)(param_1 + 0x240))(param_1), uVar21 != uVar8))
      {
        (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
        if (uVar20 == 1) goto LAB_c05b140a;
        uStack_44 = uVar20;
        break;
      }
      uVar20 = uVar20 + 1;
      (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
      uStack_44 = param_2;
    } while (param_2 != uVar20);
    printk(&DAT_c076eab8,uStack_44);
    iVar9 = (int)uStack_44 >> 0x1f;
  }
  *(uint *)(param_1 + 0x2ac) = uStack_44;
  lVar3 = (ulonglong)*(uint *)(param_1 + 0x2b0) * (ulonglong)uStack_44;
  *(int *)(param_1 + 8) = (int)lVar3;
  *(uint *)(param_1 + 0xc) =
       (int)((ulonglong)lVar3 >> 0x20) +
       *(int *)(param_1 + 0x2b4) * uStack_44 + iVar9 * *(uint *)(param_1 + 0x2b0);
  return (int *)0x0;
code_r0xc05b0b18:
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) goto code_r0xc05b0b1c;
  goto LAB_c05b0ad0;
code_r0xc05b0b1c:
  printk(&DAT_c076eb14);
LAB_c05b0b2a:
  (**(code **)(param_1 + 0x268))(param_1,0x90,0x40,0xffffffff);
  iVar9 = (**(code **)(param_1 + 0x240))(param_1);
  if ((((iVar9 == 0x4a) && (iVar9 = (**(code **)(param_1 + 0x240))(param_1), iVar9 == 0x45)) &&
      (iVar9 = (**(code **)(param_1 + 0x240))(param_1), iVar9 == 0x44)) &&
     ((iVar9 = (**(code **)(param_1 + 0x240))(param_1), iVar9 == 0x45 &&
      (iVar9 = (**(code **)(param_1 + 0x240))(param_1), iVar9 == 0x43)))) {
    uStack_34 = (int *)0x3;
    (**(code **)(param_1 + 0x268))(param_1,0xec,0x40,0xffffffff);
    iVar9 = (int)uStack_34;
    uStack_34 = param_3;
    do {
      puVar14 = (undefined1 *)(param_1 + 0x2e3);
      do {
        uVar6 = (**(code **)(param_1 + 0x240))(param_1);
        param_3 = uStack_34;
        puVar14 = puVar14 + 1;
        *puVar14 = uVar6;
      } while ((undefined1 *)(param_1 + 0x4e3) != puVar14);
      uVar17 = 0x4f4e;
      pbVar24 = pbStack_40;
      do {
        pbVar29 = pbVar24 + 1;
        iVar27 = 8;
        uVar17 = uVar17 ^ (ushort)*pbVar24 << 8;
        do {
          uVar16 = uVar17 << 1;
          uVar19 = uVar17 & 0x8000;
          uVar17 = uVar16;
          if (uVar19 != 0) {
            uVar17 = uVar16 ^ 0x8005;
          }
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
        pbVar24 = pbVar29;
      } while ((byte *)(param_1 + 0x4e2) != pbVar29);
      if (*(ushort *)(param_1 + 0x4e2) == uVar17) {
        if ((int)((uint)*(ushort *)(param_1 + 0x2e8) << 0x1d) < 0) {
          *(undefined4 *)(param_1 + 0x2e0) = 10;
        }
        else if ((int)((uint)*(ushort *)(param_1 + 0x2e8) << 0x1e) < 0) {
          *(undefined4 *)(param_1 + 0x2e0) = 1;
        }
        else if (*(int *)(param_1 + 0x2e0) == 0) {
          printk(&DAT_c076e990);
          goto LAB_c05b0b46;
        }
        sanitize_string(param_1 + 0x304,0xc);
        sanitize_string(param_1 + 0x310,0x14);
        if (*(int *)(param_1 + 0x38) == 0) {
          *(int *)(param_1 + 0x38) = param_1 + 0x310;
        }
        uVar25 = *(int *)(param_1 + 0x334) <<
                 (0x1fU - LZCOUNT(*(undefined4 *)(param_1 + 0x340)) & 0xff);
        uVar21 = 1 << (0x1fU - LZCOUNT(*(undefined4 *)(param_1 + 0x344)) & 0xff);
        uVar2 = (ulonglong)uVar21 * (ulonglong)uVar25;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x334);
        *(uint *)(param_1 + 0x1c) = (uint)*(ushort *)(param_1 + 0x338);
        *(undefined1 *)(param_1 + 0x2c8) = *(undefined1 *)(param_1 + 0x34a);
        lVar3 = (uVar2 & 0xffffffff) * (ulonglong)(uint)*(byte *)(param_1 + 0x348);
        *(uint *)(param_1 + 0x10) = uVar25;
        *(int *)(param_1 + 0x2b0) = (int)lVar3;
        *(uint *)(param_1 + 0x2b4) =
             (uint)*(byte *)(param_1 + 0x348) *
             (uVar25 * ((int)uVar21 >> 0x1f) + (int)(uVar2 >> 0x20)) +
             (int)((ulonglong)lVar3 >> 0x20);
        pbVar24 = (byte *)0x0;
        pbStack_40 = (byte *)0x0;
        if (*(int *)(param_1 + 0x2e0) != 0) {
          if ((*(ushort *)(param_1 + 0x2ea) & 1) == 0) {
            pbStack_40 = (byte *)(*(ushort *)(param_1 + 0x2ea) & 1);
          }
          else {
            pbVar24 = (byte *)0x2;
            pbStack_40 = pbVar24;
          }
        }
        if (*(byte *)(param_1 + 0x3b8) < 9) {
          printk(&DAT_c076e9b8);
LAB_c05b0f96:
          uVar21 = *(uint *)(param_1 + 0x294);
        }
        else {
          uVar21 = *(uint *)(param_1 + 0x294);
          *(short *)(param_1 + 0x2cc) = (short)(1 << (uint)*(byte *)(param_1 + 0x3b8));
          *(ushort *)(param_1 + 0x2ca) = (ushort)*(byte *)(param_1 + 0x3b7);
        }
        goto LAB_c05b077e;
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    printk(&DAT_c076ead4);
  }
LAB_c05b0b46:
  iVar9 = *param_3;
  if (iVar9 == 0) {
    param_3 = (int *)0xffffffed;
    goto LAB_c05b0b52;
  }
  goto LAB_c05b09bc;
code_r0xc05b09fa:
  bVar31 = piVar11 == (int *)0x0;
  piVar11 = (int *)((int)piVar11 + -1);
  bVar30 = false;
  if (bVar31) goto LAB_c05b09fe;
  goto LAB_c05b09f0;
}
