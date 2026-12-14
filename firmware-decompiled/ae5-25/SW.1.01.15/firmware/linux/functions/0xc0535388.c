// 功能：内核 sscanf 实现：解析格式串并按 %d/%x/%s/%n 等转换填充参数
// 名称：vsscanf
// 地址：0xc0535388
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int vsscanf(char *__s,char *__format,__gnuc_va_list __arg)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 extraout_r2;
  byte bVar11;
  undefined4 extraout_r3;
  uint uVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  byte *pbStack_54;
  byte *pbStack_50;
  int iStack_4c;
  uint auStack_48 [9];

  uVar3 = (uint)(byte)*__format;
  if (uVar3 == 0) {
    return 0;
  }
  iVar19 = 0;
  pbVar4 = (byte *)__s;
  puStack_6c = __arg;
  pbStack_54 = (byte *)__format;
  do {
    if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar3] << 0x1a) < 0) {
      pbStack_54 = pbStack_54 + 1;
      pbStack_54 = (byte *)skip_spaces();
      pbVar4 = (byte *)skip_spaces(pbVar4);
    }
    bVar11 = *pbStack_54;
    if (bVar11 != 0x25 && bVar11 != 0) {
      pbVar8 = pbStack_54 + 1;
      if (*pbStack_54 != *pbVar4) {
        return iVar19;
      }
      bVar11 = pbStack_54[1];
joined_r0xc05357c2:
      uVar3 = (uint)bVar11;
      pbVar4 = pbVar4 + 1;
      pbStack_54 = pbVar8;
      goto joined_r0xc05357c2;
    }
    iVar18 = 0;
    if (bVar11 == 0) {
      return iVar19;
    }
    pbVar8 = pbStack_54 + 1;
    uVar3 = (uint)pbStack_54[1];
    if (uVar3 == 0x2a) {
      if (*pbVar4 == 0) {
        return iVar19;
      }
      while( true ) {
        pbVar8 = pbVar8 + 1;
        uVar3 = (uint)*pbVar8;
        if (((uint)(uVar3 != 0x25 && uVar3 != 0) & ((byte)(&DAT_c06e3e60)[uVar3] ^ 0x20) >> 5) == 0)
        break;
        if (uVar3 == 0x5b) {
          return iVar19;
        }
      }
      uVar12 = (uint)(*pbVar4 != 0) & ((byte)(&DAT_c06e3e60)[*pbVar4] ^ 0x20) >> 5;
      while (pbStack_54 = pbVar8, uVar12 != 0) {
        pbVar4 = pbVar4 + 1;
        uVar12 = (uint)(*pbVar4 != 0) & ((byte)(&DAT_c06e3e60)[*pbVar4] ^ 0x20) >> 5;
      }
      goto joined_r0xc05357c2;
    }
    pbStack_54 = pbVar8;
    if (uVar3 - 0x30 < 10) {
      sVar2 = skip_atoi(&pbStack_54);
      iVar16 = (int)sVar2;
      if (iVar16 < 1) {
        return iVar19;
      }
      uVar3 = (uint)*pbStack_54;
    }
    else {
      iVar16 = -1;
    }
    if ((uVar3 == 0x68) || ((uVar3 | 0x20) == 0x6c || (uVar3 | 0x20) == 0x7a)) {
      uVar12 = (uint)*pbStack_54;
      uVar3 = (uint)pbStack_54[1];
      pbVar8 = pbStack_54 + 1;
      if (uVar3 == uVar12) {
        if (uVar3 == 0x68) {
          uVar12 = 0x48;
          uVar3 = (uint)pbStack_54[2];
          pbVar8 = pbStack_54 + 2;
        }
        else if (uVar3 == 0x6c) {
          uVar12 = 0x4c;
          uVar3 = (uint)pbStack_54[2];
          pbVar8 = pbStack_54 + 2;
        }
      }
    }
    else {
      uVar12 = 0xff;
      pbVar8 = pbStack_54;
    }
    pbStack_54 = pbVar8;
    pbVar13 = pbStack_54;
    if (uVar3 == 0) {
      return iVar19;
    }
    if (uVar3 == 0x6e) {
      *(int *)*puStack_6c = (int)pbVar4 - (int)__s;
      uVar3 = (uint)pbStack_54[1];
      puStack_6c = puStack_6c + 1;
      pbStack_54 = pbStack_54 + 1;
      goto joined_r0xc05357c2;
    }
    if (*pbVar4 == 0) {
      return iVar19;
    }
    pbVar8 = pbStack_54 + 1;
    iStack_4c = 10;
    if (*pbStack_54 == 0x25) {
      if (*pbVar4 != 0x25) {
        return iVar19;
      }
      bVar11 = pbStack_54[1];
      goto joined_r0xc05357c2;
    }
    uVar3 = *pbStack_54 - 0x58;
    if (0x20 < (uVar3 & 0xff)) {
      return iVar19;
    }
    pbStack_54 = pbVar8;
    switch(uVar3) {
    case 0:
    case 0x20:
      iStack_4c = 0x10;
      break;
    default:
      return iVar19;
    case 3:
      puVar15 = (undefined1 *)*puStack_6c;
      mmioset(auStack_48,0,0x20);
      bVar11 = pbVar13[1];
      if (iVar16 == -1) {
        return iVar19;
      }
      if (bVar11 == 0x5e) {
        pbStack_54 = pbVar13 + 2;
        bVar1 = pbVar13[2];
      }
      else {
        bVar1 = bVar11;
      }
      if (bVar1 == 0x5d || bVar1 == 0) {
        return iVar19;
      }
      iVar18 = 0;
      pbVar8 = pbStack_54;
      do {
        pbStack_54 = pbVar8;
        iVar18 = iVar18 + 1;
        _set_bit(bVar1,auStack_48);
        bVar1 = pbStack_54[1];
        pbVar8 = pbStack_54 + 1;
      } while (bVar1 != 0 && bVar1 != 0x5d);
      if (iVar18 == 0 || bVar1 == 0) {
        return iVar19;
      }
      pbStack_54 = pbStack_54 + 2;
      if (bVar11 == 0x5e) {
        __bitmap_complement(auStack_48,auStack_48,0x100);
        disableIRQinterrupts();
        auStack_48[0] = auStack_48[0] & 0xfffffffe;
      }
      uVar3 = (uint)*pbVar4;
      if (-1 < (int)((auStack_48[(int)uVar3 >> 5] >> (uVar3 & 0x1f)) << 0x1f)) {
        return iVar19;
      }
      if (((int)((auStack_48[(int)uVar3 >> 5] >> (uVar3 & 0x1f)) << 0x1f) < 0) && (iVar16 != 0)) {
        puVar17 = puVar15 + (iVar16 - 1U & 0xffff) + 1;
        puVar14 = puVar15;
        do {
          pbVar4 = pbVar4 + 1;
          puVar15 = puVar14 + 1;
          *puVar14 = (char)uVar3;
          uVar3 = (uint)*pbVar4;
          if (-1 < (int)((auStack_48[(int)uVar3 >> 5] >> (uVar3 & 0x1f)) << 0x1f)) break;
          puVar14 = puVar15;
        } while (puVar15 != puVar17);
      }
      *puVar15 = 0;
      iVar19 = iVar19 + 1;
      puStack_6c = puStack_6c + 1;
      uVar3 = (uint)*pbStack_54;
      goto joined_r0xc05357c2;
    case 0xb:
      pbVar13 = (byte *)*puStack_6c;
      if (iVar16 == -1) {
        pbVar10 = pbVar4 + 1;
        *pbVar13 = *pbVar4;
      }
      else {
        bVar11 = *pbVar4;
        pbVar9 = pbVar13;
        pbVar10 = pbVar4;
        do {
          pbVar10 = pbVar10 + 1;
          *pbVar9 = bVar11;
          if ((short)(((short)pbVar13 - (short)(pbVar9 + 1)) + (short)iVar16) < 1) break;
          bVar11 = *pbVar10;
          pbVar9 = pbVar9 + 1;
        } while (bVar11 != 0);
      }
      bVar11 = *pbVar8;
      pbVar4 = pbVar10;
      goto joined_r0xc05356e6;
    case 0x11:
      iStack_4c = 0;
    case 0xc:
      iVar18 = 1;
      pbVar4 = (byte *)skip_spaces(pbVar4);
      uVar3 = (uint)*pbVar4;
      if (uVar3 == 0x2d) {
        uVar3 = (uint)pbVar4[1];
      }
      goto LAB_c0535510;
    case 0x17:
      iStack_4c = 8;
      break;
    case 0x1b:
      if (iVar16 == -1) {
        iVar16 = 0x7fff;
      }
      puVar14 = (undefined1 *)*puStack_6c;
      pbVar4 = (byte *)skip_spaces(pbVar4);
      uVar3 = (uint)*pbVar4;
      puVar15 = puVar14;
      if (uVar3 != 0) {
        puVar17 = puVar14;
        do {
          puVar15 = puVar17;
          if (((int)((uint)(byte)(&DAT_c06e3e60)[uVar3] << 0x1a) < 0) ||
             (puVar14 + iVar16 == puVar17)) break;
          puVar15 = puVar17 + 1;
          *puVar17 = (char)uVar3;
          pbVar4 = pbVar4 + 1;
          uVar3 = (uint)*pbVar4;
          puVar17 = puVar15;
        } while (uVar3 != 0);
      }
      *puVar15 = 0;
      iVar19 = iVar19 + 1;
      uVar3 = (uint)*pbStack_54;
      puStack_6c = puStack_6c + 1;
      goto joined_r0xc05357c2;
    case 0x1d:
      break;
    }
    pbVar4 = (byte *)skip_spaces(pbVar4);
    uVar3 = (uint)*pbVar4;
LAB_c0535510:
    if (uVar3 == 0) {
      return iVar19;
    }
    if (iStack_4c == 0x10) {
      if (((&DAT_c06e3e60)[uVar3] & 0x44) == 0) {
        return iVar19;
      }
LAB_c0535532:
      if (iVar18 != 0) goto LAB_c053553c;
LAB_c05357aa:
      if (uVar12 == 0x4c) {
        lVar20 = simple_strtoull(pbVar4,&pbStack_50);
      }
      else {
        uVar6 = simple_strtoull(pbVar4,&pbStack_50);
        lVar20 = CONCAT44(iVar18,uVar6);
      }
LAB_c053554e:
      if ((0 < iVar16) && (iVar16 < (int)pbStack_50 - (int)pbVar4)) {
LAB_c0535900:
        if (iStack_4c != 0) goto LAB_c0535938;
        _parse_integer_fixup_radix(pbVar4,&iStack_4c);
        iVar5 = (int)pbStack_50 - (int)pbVar4;
        while (iVar16 < iVar5) {
LAB_c0535938:
          pbVar8 = pbStack_50;
          iVar5 = (int)((ulonglong)lVar20 >> 0x20);
          uVar6 = (undefined4)lVar20;
          if (iVar18 == 0) {
            if (iVar5 == 0) {
              uVar7 = __udivsi3(uVar6,iStack_4c);
              uVar6 = 0;
            }
            else {
              __do_div64(uVar6,iVar5);
              uVar7 = extraout_r2;
              uVar6 = extraout_r3;
            }
            lVar20 = CONCAT44(uVar6,uVar7);
          }
          else {
            lVar20 = div_s64_rem(uVar6,iVar5,iStack_4c,auStack_48);
            pbVar8 = pbStack_50;
          }
          pbStack_50 = pbVar8 + -1;
          iVar5 = (int)pbStack_50 - (int)pbVar4;
        }
      }
      uStack_68 = (undefined4)lVar20;
      if (uVar12 < 0x6d) {
        if (uVar12 < 0x48) {
switchD_c0535574_caseD_49:
          if (iVar18 == 0) {
            *(undefined4 *)*puStack_6c = uStack_68;
          }
          else {
            *(undefined4 *)*puStack_6c = uStack_68;
          }
        }
        else {
          switch(uVar12) {
          case 0x48:
            uStack_68._0_1_ = (undefined1)lVar20;
            *(undefined1 *)*puStack_6c = (undefined1)uStack_68;
            break;
          default:
            goto switchD_c0535574_caseD_49;
          case 0x4c:
            goto switchD_c0535574_caseD_4c;
          case 0x5a:
          case 0x6c:
            goto switchD_c0535574_caseD_5a;
          case 0x68:
            uStack_68._0_2_ = (undefined2)lVar20;
            *(undefined2 *)*puStack_6c = (undefined2)uStack_68;
          }
        }
      }
      else {
        if (uVar12 != 0x7a) goto switchD_c0535574_caseD_49;
switchD_c0535574_caseD_5a:
        *(undefined4 *)*puStack_6c = uStack_68;
      }
    }
    else {
      if (iStack_4c != 10) {
        if (iStack_4c == 8) {
          if (7 < uVar3 - 0x30) {
            return iVar19;
          }
        }
        else if (iStack_4c == 0) goto LAB_c0535798;
        goto LAB_c0535532;
      }
LAB_c0535798:
      if (9 < uVar3 - 0x30) {
        return iVar19;
      }
      if (iVar18 == 0) goto LAB_c05357aa;
LAB_c053553c:
      if (uVar12 != 0x4c) {
        iVar5 = simple_strtol();
        lVar20 = (longlong)iVar5;
        goto LAB_c053554e;
      }
      lVar20 = simple_strtoll();
      if ((0 < iVar16) && (iVar16 < (int)pbStack_50 - (int)pbVar4)) goto LAB_c0535900;
switchD_c0535574_caseD_4c:
      *(longlong *)*puStack_6c = lVar20;
    }
    if (pbStack_50 == (byte *)0x0) {
      return iVar19 + 1;
    }
    bVar11 = *pbStack_54;
    pbVar4 = pbStack_50;
joined_r0xc05356e6:
    uVar3 = (uint)bVar11;
    iVar19 = iVar19 + 1;
    puStack_6c = puStack_6c + 1;
joined_r0xc05357c2:
    if (uVar3 == 0) {
      return iVar19;
    }
  } while( true );
}
