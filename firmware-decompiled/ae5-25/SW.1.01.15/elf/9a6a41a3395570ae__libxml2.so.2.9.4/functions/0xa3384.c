// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、xmlStrEqual、FUN_000a2da0、FUN_000a18d4，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000a1a1c，按多分支选择处理路径。
// 名称：FUN_000a3384
// 地址：0xa3384
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_000a3384(uint param_1,int *param_2,byte *param_3,int param_4,uint param_5,int *param_6,
                 byte *param_7,int param_8)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  code *pcVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  bool bVar21;
  uint in_fpscr;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;

  switch(param_1) {
  case 1:
  case 2:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1a:
  case 0x1d:
  case 0x2e:
    if (param_2 != (int *)0x0) {
      param_3 = (byte *)param_2[2];
    }
    if (param_6 != (int *)0x0) {
      param_7 = (byte *)param_6[2];
    }
    if (param_5 == 0x15) {
      puVar5 = (undefined4 *)__xmlGenericError();
      pcVar17 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar17)(*puVar5,"Unimplemented block at %s:%d\n","xmlschemastypes.c",0x12b1);
      return 0xfffffffe;
    }
    uVar15 = (uint)(param_5 == 0x2e);
    if (param_5 < 0x1e) {
      uVar15 = uVar15 | 0x25d70006U >> (param_5 & 0xff) & 1;
    }
    if (uVar15 == 0) {
      return 0xfffffffe;
    }
    if (param_4 == 1) {
      if (param_8 == 1) {
        iVar13 = xmlStrEqual(param_3,param_7);
        if (iVar13 == 0) {
          return 2;
        }
        return 0;
      }
      if (param_8 == 2) {
        uVar15 = 0;
        pbVar19 = param_3;
LAB_000a1a1c:
        uVar16 = (uint)*pbVar19;
        if (uVar16 != 0) {
          pbVar11 = param_7;
          do {
            param_7 = pbVar11 + 1;
            uVar7 = (uint)*pbVar11;
            if (uVar7 == 0) {
LAB_000a1a4c:
              if (uVar15 == 0) {
                return 1;
              }
              return 0xffffffff;
            }
            bVar21 = 0xc < uVar7;
            if (uVar7 != 0xd) {
              bVar21 = uVar7 != 9;
            }
            if (bVar21 && (uVar7 != 0xd && uVar7 != 10)) {
              if ((int)(uVar16 - uVar7) < 0) {
LAB_000a1a5e:
                if (uVar15 == 0) {
                  return 0xffffffff;
                }
                return uVar15;
              }
              if (uVar16 != uVar7) goto LAB_000a1a4c;
            }
            else if (uVar16 != 0x20) {
              if (uVar16 < 0x20) goto LAB_000a1a5e;
              goto LAB_000a1a4c;
            }
            pbVar19 = pbVar19 + 1;
            uVar16 = (uint)*pbVar19;
            pbVar11 = param_7;
          } while (uVar16 != 0);
        }
        if (*param_7 == 0) {
          return 0;
        }
        if (uVar15 == 0) {
          uVar15 = 0xffffffff;
        }
        return uVar15;
      }
      if (param_8 != 3) {
        return 0xfffffffe;
      }
      uVar15 = 0;
      pbVar19 = param_3;
LAB_000a1a80:
      uVar16 = (uint)*param_7;
      bVar8 = (byte)(uVar16 - 9);
      uVar7 = uVar16 - 9 & 0xff;
      if (uVar7 < 0x18) {
        if ((0x800013U >> uVar7 & 1) == 0) {
          uVar7 = (uint)*pbVar19;
          if (uVar7 != 0) goto LAB_000a1abe;
          goto LAB_000a1b42;
        }
        do {
          param_7 = param_7 + 1;
          uVar16 = (uint)*param_7;
          uVar7 = uVar16 - 9 & 0xff;
          if (0x17 < uVar7) break;
        } while ((int)((0x800013U >> uVar7) << 0x1f) < 0);
      }
      bVar8 = *pbVar19;
      while (uVar7 = (uint)bVar8, uVar7 != 0) {
LAB_000a1abe:
        pbVar19 = pbVar19 + 1;
        if (uVar16 == 0) {
LAB_000a1b30:
          if (uVar15 == 0) {
            return 1;
          }
          return 0xffffffff;
        }
        uVar10 = uVar16 - 9 & 0xff;
        if ((uVar10 < 0x18) && ((int)((0x800013U >> uVar10) << 0x1f) < 0)) {
          if (uVar7 != 0x20) {
            if (0x1f < uVar7) goto LAB_000a1b30;
            goto LAB_000a1b6c;
          }
          bVar8 = param_7[1];
          pbVar11 = param_7 + 1;
          while( true ) {
            uVar16 = (uint)bVar8;
            uVar7 = uVar16 - 9 & 0xff;
            if ((0x17 < uVar7) || (-1 < (int)((0x800013U >> uVar7) << 0x1f))) break;
            pbVar11 = pbVar11 + 1;
            bVar8 = *pbVar11;
          }
        }
        else {
          pbVar11 = param_7 + 1;
          if ((int)(uVar7 - uVar16) < 0) goto LAB_000a1b6c;
          if (uVar7 != uVar16) goto LAB_000a1b30;
          uVar16 = (uint)param_7[1];
        }
        param_7 = pbVar11;
        bVar8 = *pbVar19;
      }
      if (uVar16 == 0) {
        return 0;
      }
      bVar8 = (char)uVar16 - 9;
LAB_000a1b42:
      uVar16 = (uint)bVar8;
      if (uVar16 < 0x18) {
        do {
          if (-1 < (int)((0x800013U >> uVar16) << 0x1f)) goto LAB_000a1b6c;
          param_7 = param_7 + 1;
          uVar16 = (uint)(byte)(*param_7 - 9);
        } while (uVar16 < 0x18);
        if (*param_7 == 0) {
          return 0;
        }
      }
LAB_000a1b6c:
      if (uVar15 == 0) {
        uVar15 = 0xffffffff;
      }
      return uVar15;
    }
    if (param_4 == 2) {
      if (param_8 == 1) {
        uVar15 = 1;
        pbVar19 = param_7;
        param_7 = param_3;
        goto LAB_000a1a1c;
      }
      if (param_8 == 2) {
        uVar15 = (uint)*param_3;
        if (uVar15 != 0) {
          pbVar19 = param_7;
          do {
            param_7 = pbVar19 + 1;
            uVar16 = (uint)*pbVar19;
            bVar8 = (char)uVar15 - 9;
            if (uVar16 == 0) {
              return 1;
            }
            uVar7 = uVar16 - 9 & 0xff;
            if ((uVar7 < 0x18) && ((0x800013U >> uVar7 & 1) != 0)) {
              if ((0x17 < bVar8) || (-1 < (int)((0x800013U >> (uint)bVar8) << 0x1f))) {
                if (uVar15 < 0x20) {
                  return 0xffffffff;
                }
                return 1;
              }
            }
            else {
              if ((bVar8 < 0x18) && ((int)((0x800013U >> (uint)bVar8) << 0x1f) < 0)) {
                iVar13 = 0x20 - uVar16;
                goto LAB_000a3b26;
              }
              if ((int)(uVar15 - uVar16) < 0) {
                return 0xffffffff;
              }
              if (uVar15 != uVar16) {
                return 1;
              }
            }
            param_3 = param_3 + 1;
            uVar15 = (uint)*param_3;
            pbVar19 = param_7;
          } while (uVar15 != 0);
        }
        uVar15 = (uint)*param_7;
        goto LAB_000a3550;
      }
      if (param_8 != 3) {
        return 0xfffffffe;
      }
      uVar15 = 0;
      pbVar19 = param_3;
    }
    else {
      if (param_4 != 3) {
        return 0xfffffffe;
      }
      if (param_8 == 1) {
        uVar15 = 1;
        pbVar19 = param_7;
        param_7 = param_3;
        goto LAB_000a1a80;
      }
      if (param_8 != 2) {
        if (param_8 != 3) {
          return 0xfffffffe;
        }
        bVar8 = *param_3;
        while( true ) {
          uVar16 = (uint)bVar8;
          uVar15 = uVar16 - 9 & 0xff;
          if ((0x17 < uVar15) || (-1 < (int)((0x800013U >> uVar15) << 0x1f))) break;
          param_3 = param_3 + 1;
          bVar8 = *param_3;
        }
        bVar8 = *param_7;
        while( true ) {
          uVar15 = (uint)bVar8;
          uVar7 = uVar15 - 9 & 0xff;
          if (0x17 < uVar7) break;
          if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) break;
          param_7 = param_7 + 1;
          bVar8 = *param_7;
        }
joined_r0x000a34e8:
        if (uVar16 != 0) {
          if (uVar15 == 0) {
            bVar8 = *param_3;
            if ((0x17 < (byte)(bVar8 - 9)) ||
               (-1 < (int)((0x800013U >> (uint)(byte)(bVar8 - 9)) << 0x1f))) goto LAB_000a3e42;
            goto LAB_000a3e30;
          }
          uVar7 = uVar16 - 9 & 0xff;
          if ((uVar7 < 0x18) && ((int)((0x800013U >> uVar7) << 0x1f) < 0)) {
            uVar7 = uVar15 - 9 & 0xff;
            if ((0x17 < uVar7) || (-1 < (int)((0x800013U >> uVar7) << 0x1f))) {
              return uVar16 - uVar15;
            }
            bVar8 = *param_3;
            while( true ) {
              uVar16 = (uint)bVar8;
              uVar15 = uVar16 - 9 & 0xff;
              if ((0x17 < uVar15) || (-1 < (int)((0x800013U >> uVar15) << 0x1f))) break;
              param_3 = param_3 + 1;
              bVar8 = *param_3;
            }
            do {
              param_7 = param_7 + 1;
              uVar15 = (uint)*param_7;
              uVar7 = uVar15 - 9 & 0xff;
              if (0x17 < uVar7) break;
            } while ((int)((0x800013U >> uVar7) << 0x1f) < 0);
          }
          else {
            if ((int)(uVar16 - uVar15) < 0) {
              return 0xffffffff;
            }
            if (uVar16 != uVar15) {
              return 1;
            }
            uVar15 = (uint)param_7[1];
            uVar16 = (uint)param_3[1];
            param_7 = param_7 + 1;
            param_3 = param_3 + 1;
          }
          goto joined_r0x000a34e8;
        }
        if (uVar15 == 0) {
          return 0;
        }
        while ((uVar16 = uVar15 - 9 & 0xff, uVar16 < 0x18 &&
               ((int)((0x800013U >> uVar16) << 0x1f) < 0))) {
          param_7 = param_7 + 1;
          uVar15 = (uint)*param_7;
        }
LAB_000a3550:
        return -(uint)(uVar15 != 0);
      }
      uVar15 = 1;
      pbVar19 = param_7;
      param_7 = param_3;
    }
    uVar16 = (uint)*param_7;
    bVar8 = (byte)(uVar16 - 9);
    uVar7 = uVar16 - 9 & 0xff;
    if (uVar7 < 0x18) {
      if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) {
        uVar7 = (uint)*pbVar19;
        if (uVar7 != 0) goto LAB_000a1bc6;
        goto LAB_000a1c66;
      }
      do {
        param_7 = param_7 + 1;
        uVar16 = (uint)*param_7;
        uVar7 = uVar16 - 9 & 0xff;
        if (0x17 < uVar7) break;
      } while ((int)((0x800013U >> uVar7) << 0x1f) < 0);
    }
    bVar8 = *pbVar19;
    while (uVar7 = (uint)bVar8, uVar7 != 0) {
LAB_000a1bc6:
      pbVar19 = pbVar19 + 1;
      if (uVar16 == 0) {
LAB_000a1c1e:
        if (uVar15 == 0) {
          return 1;
        }
        return 0xffffffff;
      }
      uVar10 = uVar16 - 9 & 0xff;
      if ((uVar10 < 0x18) && ((int)((0x800013U >> uVar10) << 0x1f) < 0)) {
        uVar16 = uVar7 - 9 & 0xff;
        if ((0x17 < uVar16) || (-1 < (int)((0x800013U >> uVar16) << 0x1f))) {
          if (0x1f < uVar7) goto LAB_000a1c1e;
          goto LAB_000a1c90;
        }
        bVar8 = param_7[1];
        pbVar11 = param_7 + 1;
        while( true ) {
          uVar16 = (uint)bVar8;
          uVar7 = uVar16 - 9 & 0xff;
          if ((0x17 < uVar7) || (-1 < (int)((0x800013U >> uVar7) << 0x1f))) break;
          pbVar11 = pbVar11 + 1;
          bVar8 = *pbVar11;
        }
      }
      else {
        uVar10 = uVar7 - 9 & 0xff;
        if ((uVar10 < 0x18) && ((int)((0x800013U >> uVar10) << 0x1f) < 0)) {
          if (-1 < (int)(0x20 - uVar16)) goto LAB_000a1c1e;
          goto LAB_000a1c90;
        }
        pbVar11 = param_7 + 1;
        if ((int)(uVar7 - uVar16) < 0) {
          return 0xffffffff;
        }
        if (uVar7 != uVar16) {
          return 1;
        }
        uVar16 = (uint)param_7[1];
      }
      param_7 = pbVar11;
      bVar8 = *pbVar19;
    }
    if (uVar16 == 0) {
      return 0;
    }
    bVar8 = (char)uVar16 - 9;
LAB_000a1c66:
    uVar16 = (uint)bVar8;
    if (uVar16 < 0x18) {
      do {
        if (-1 < (int)((0x800013U >> uVar16) << 0x1f)) goto LAB_000a1c90;
        param_7 = param_7 + 1;
        uVar16 = (uint)(byte)(*param_7 - 9);
      } while (uVar16 < 0x18);
      if (*param_7 == 0) {
        return 0;
      }
    }
LAB_000a1c90:
    if (uVar15 == 0) {
      uVar15 = 0xffffffff;
    }
    return uVar15;
  case 3:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
    if (param_6 == (int *)0x0 || param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (param_1 != param_5) {
      bVar21 = 2 < param_5;
      if (param_5 != 3) {
        bVar21 = 0xb < param_5 - 0x1e;
      }
      if (bVar21 && (param_5 != 3 && param_5 - 0x1e != 0xc)) {
        return 0xfffffffe;
      }
    }
    if (((int)((uint)*(byte *)(param_2 + 6) << 0x1f) < 0) &&
       (((param_2[2] != 0 || (param_2[3] != 0)) || (param_2[4] != 0)))) {
      uVar15 = (uint)*(byte *)(param_6 + 6);
      if ((-1 < (int)(uVar15 << 0x1f)) ||
         (((param_6[2] == 0 && (param_6[3] == 0)) && (param_6[4] == 0)))) {
        return 0xffffffff;
      }
      uVar16 = 0xffffffff;
    }
    else {
      uVar15 = (uint)*(byte *)(param_6 + 6);
      if (((int)(uVar15 << 0x1f) < 0) &&
         (((param_6[2] != 0 || (param_6[3] != 0)) || (param_6[4] != 0)))) {
        return 1;
      }
      uVar16 = 1;
    }
    uVar7 = (uint)*(byte *)((int)param_2 + 0x19);
    uVar10 = (uint)*(byte *)((int)param_6 + 0x19);
    iVar13 = uVar7 - (*(byte *)(param_2 + 6) >> 1);
    iVar14 = uVar10 - (uVar15 >> 1);
    if ((iVar13 == 1) && (param_2[2] == 0)) {
      if ((iVar14 == 1) && (param_6[2] == 0)) {
        return 0;
      }
      goto LAB_000a189c;
    }
    if ((iVar14 == 1) && (param_6[2] == 0)) {
      if (iVar13 != 1) {
        return uVar16;
      }
      if (param_2[2] == 0) {
        return 0;
      }
      return uVar16;
    }
    if (iVar14 < iVar13) {
      return uVar16;
    }
    if (iVar13 < iVar14) goto LAB_000a189c;
    iVar13 = uVar7 - uVar10;
    if (iVar13 < 0) {
      iVar13 = uVar10 - uVar7;
      uVar16 = -uVar16;
      uVar20 = param_6[3];
      uVar15 = param_6[4];
      uVar6 = param_6[2];
    }
    else {
      uVar20 = param_2[3];
      uVar15 = param_2[4];
      uVar6 = param_2[2];
      param_2 = param_6;
    }
    if (iVar13 < 9) {
      uVar18 = uVar15;
      if (0 < iVar13) goto LAB_000a1824;
    }
    else {
      iVar14 = iVar13;
      uVar6 = uVar20;
      while( true ) {
        uVar20 = uVar15;
        iVar14 = iVar14 + -8;
        if (iVar14 < 9) break;
        uVar15 = 0;
        uVar6 = uVar20;
      }
      iVar13 = (iVar13 + -8) - (iVar13 - 9U & 0xfffffff8);
      uVar18 = 0;
LAB_000a1824:
      do {
        iVar13 = iVar13 + -1;
        uVar15 = uVar18 / 10;
        uVar9 = uVar20 % 10;
        uVar20 = ((uVar18 % 10) * 100000000 + uVar20) / 10;
        uVar6 = (uVar9 * 100000000 + uVar6) / 10;
        uVar18 = uVar15;
      } while (iVar13 != 0);
    }
    if (uVar15 <= (uint)param_2[4]) {
      if (param_2[4] != uVar15) {
LAB_000a189c:
        return -uVar16;
      }
      if (uVar20 <= (uint)param_2[3]) {
        if (param_2[3] != uVar20) goto LAB_000a189c;
        if (uVar6 <= (uint)param_2[2]) {
          if (param_2[2] != uVar6) goto LAB_000a189c;
          if (uVar7 == uVar10) {
            uVar16 = 0;
          }
        }
      }
    }
    return uVar16;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    if (param_6 == (int *)0x0 || param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (7 < param_5 - 4) {
      return 0xfffffffe;
    }
    if ((*(byte *)(param_2 + 6) & 1) == 0) {
      if ((int)((uint)*(byte *)(param_6 + 6) << 0x1f) < 0) {
        iVar13 = FUN_000a2da0(0,param_6);
        iVar14 = FUN_000a18d4();
        iVar14 = ((*(ushort *)(iVar13 + 0xc) & 0x1ff) >> 4) + iVar14;
        iVar12 = FUN_000a2da0(0,param_2);
        iVar3 = FUN_000a18d4();
        iVar3 = ((*(ushort *)(iVar12 + 0xc) & 0x1ff) >> 4) + iVar3;
        if (iVar3 < iVar14) goto LAB_000a3f9a;
        if (iVar14 != iVar3) goto LAB_000a3d14;
        dVar22 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar12 + 0x18) << 0x13)
                                                    >> 0x14) * 0x3c +
                                             ((*(byte *)(iVar12 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                             ((*(uint *)(iVar12 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar23 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar13 + 0x18) << 0x13)
                                                    >> 0x14) * 0x3c +
                                             ((*(byte *)(iVar13 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                             ((*(uint *)(iVar13 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                             (byte)(in_fpscr >> 0x16) & 3);
        in_fpscr = in_fpscr & 0xfffffff;
        if ((dVar22 + *(double *)(iVar12 + 0x10)) - (dVar23 + *(double *)(iVar13 + 0x10)) < 0.0)
        goto LAB_000a3f9a;
        iVar3 = FUN_000a2da0(0,param_2);
        iVar4 = FUN_000a18d4();
        iVar4 = ((*(ushort *)(iVar3 + 0xc) & 0x1ff) >> 4) + iVar4;
        if (iVar14 < iVar4) goto LAB_000a3d00;
        if (iVar14 == iVar4) {
          dVar23 = *(double *)(iVar3 + 0x10);
          iVar14 = ((*(byte *)(iVar3 + 0xd) & 0x3f) >> 1) * 0xe10 +
                   ((*(uint *)(iVar3 + 0xc) & 0xfffff) >> 0xe) * 0x3c;
          dVar22 = *(double *)(iVar13 + 0x10);
          iVar4 = ((*(byte *)(iVar13 + 0xd) & 0x3f) >> 1) * 0xe10 +
                  ((*(uint *)(iVar13 + 0xc) & 0xfffff) >> 0xe) * 0x3c;
          uVar1 = *(ushort *)(iVar3 + 0x18);
          uVar2 = *(ushort *)(iVar13 + 0x18);
          goto LAB_000a3cc6;
        }
LAB_000a38a8:
        xmlSchemaFreeValue(iVar12);
        xmlSchemaFreeValue(iVar13);
        xmlSchemaFreeValue(iVar3);
      }
    }
    else if (-1 < (int)((uint)*(byte *)(param_6 + 6) << 0x1f)) {
      iVar12 = FUN_000a2da0(0,param_2);
      iVar14 = FUN_000a18d4();
      iVar14 = ((*(ushort *)(iVar12 + 0xc) & 0x1ff) >> 4) + iVar14;
      iVar13 = FUN_000a2da0(0,param_6);
      iVar3 = FUN_000a18d4();
      iVar3 = ((*(ushort *)(iVar13 + 0xc) & 0x1ff) >> 4) + iVar3;
      if (iVar14 < iVar3) {
LAB_000a3f9a:
        xmlSchemaFreeValue(iVar12);
        xmlSchemaFreeValue(iVar13);
        return 0xffffffff;
      }
      if (iVar14 == iVar3) {
        dVar22 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar12 + 0x18) << 0x13)
                                                    >> 0x14) * 0x3c +
                                             ((*(byte *)(iVar12 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                             ((*(uint *)(iVar12 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar23 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar13 + 0x18) << 0x13)
                                                    >> 0x14) * 0x3c +
                                             ((*(byte *)(iVar13 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                             ((*(uint *)(iVar13 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                             (byte)(in_fpscr >> 0x16) & 3);
        in_fpscr = in_fpscr & 0xfffffff;
        if ((dVar22 + *(double *)(iVar12 + 0x10)) - (dVar23 + *(double *)(iVar13 + 0x10)) < 0.0)
        goto LAB_000a3f9a;
        iVar3 = FUN_000a2da0(0,param_6);
        iVar4 = FUN_000a18d4();
        iVar4 = ((*(ushort *)(iVar3 + 0xc) & 0x1ff) >> 4) + iVar4;
        if (iVar14 <= iVar4) {
          if (iVar14 != iVar4) goto LAB_000a38a8;
          dVar23 = *(double *)(iVar12 + 0x10);
          iVar14 = ((*(byte *)(iVar12 + 0xd) & 0x3f) >> 1) * 0xe10 +
                   ((*(uint *)(iVar12 + 0xc) & 0xfffff) >> 0xe) * 0x3c;
          dVar22 = *(double *)(iVar3 + 0x10);
          iVar4 = ((*(byte *)(iVar3 + 0xd) & 0x3f) >> 1) * 0xe10 +
                  ((*(uint *)(iVar3 + 0xc) & 0xfffff) >> 0xe) * 0x3c;
          uVar1 = *(ushort *)(iVar12 + 0x18);
          uVar2 = *(ushort *)(iVar3 + 0x18);
LAB_000a3cc6:
          dVar25 = (double)VectorSignedToFloat((short)((int)((uint)uVar1 << 0x13) >> 0x14) * 0x3c +
                                               iVar14,(byte)(in_fpscr >> 0x16) & 3);
          dVar24 = (double)VectorSignedToFloat((short)((int)((uint)uVar2 << 0x13) >> 0x14) * 0x3c +
                                               iVar4,(byte)(in_fpscr >> 0x16) & 3);
          if ((dVar25 + dVar23) - (dVar24 + dVar22) <= 0.0) {
            uVar15 = 2;
            goto LAB_000a3d02;
          }
        }
LAB_000a3d00:
        uVar15 = 1;
LAB_000a3d02:
        xmlSchemaFreeValue(iVar12);
        xmlSchemaFreeValue(iVar13);
        xmlSchemaFreeValue(iVar3);
        return uVar15;
      }
LAB_000a3d14:
      xmlSchemaFreeValue(iVar12);
      xmlSchemaFreeValue(iVar13);
    }
    iVar13 = *param_2;
    iVar14 = *param_6;
    if (iVar13 != iVar14) {
      if (iVar13 - 4U < 8) {
        uVar15 = (uint)(byte)(&DAT_000da0a4)[iVar13];
        if (iVar14 - 4U < 8) goto LAB_000a3a3a;
        if (((&DAT_000da0a4)[iVar13] & 3) != 0) {
          return 2;
        }
      }
      else {
        uVar15 = 0;
        if (iVar14 - 4U < 8) {
LAB_000a3a3a:
          uVar16 = (byte)(&DAT_000da0a4)[iVar14] ^ uVar15;
          uVar15 = uVar15 & (byte)(&DAT_000da0a4)[iVar14];
          if ((int)(uVar16 << 0x1f) < 0) {
            return 2;
          }
          if ((int)(uVar15 << 0x1f) < 0) {
            if (param_2[2] < param_6[2]) {
              return 0xffffffff;
            }
            if (param_6[2] < param_2[2]) {
              return 1;
            }
          }
          if ((int)(uVar16 << 0x1e) < 0) {
            return 2;
          }
          if ((int)(uVar15 << 0x1e) < 0) {
            if ((*(byte *)(param_2 + 3) & 0xf) < (*(byte *)(param_6 + 3) & 0xf)) {
              return 0xffffffff;
            }
            if ((*(byte *)(param_6 + 3) & 0xf) < (*(byte *)(param_2 + 3) & 0xf)) {
              return 1;
            }
          }
          if ((int)(uVar16 << 0x1d) < 0) {
            return 2;
          }
          if ((int)(uVar15 << 0x1d) < 0) {
            uVar7 = (*(ushort *)(param_2 + 3) & 0x1ff) >> 4;
            uVar10 = (*(ushort *)(param_6 + 3) & 0x1ff) >> 4;
            if (uVar7 < uVar10) {
              return 0xffffffff;
            }
            if (uVar10 < uVar7) {
              return 1;
            }
          }
          if ((int)(uVar16 << 0x1c) < 0) {
            return 2;
          }
          if ((uVar15 & 8) == 0) {
            return 0;
          }
          uVar15 = (*(byte *)((int)param_2 + 0xd) & 0x3f) >> 1;
          uVar16 = (*(byte *)((int)param_6 + 0xd) & 0x3f) >> 1;
          if (uVar15 < uVar16) {
            return 0xffffffff;
          }
          if (uVar16 < uVar15) {
            return 1;
          }
          uVar15 = (param_2[3] & 0xfffffU) >> 0xe;
          uVar16 = (param_6[3] & 0xfffffU) >> 0xe;
          if (uVar15 < uVar16) {
            return 0xffffffff;
          }
          if (uVar16 < uVar15) {
            return 1;
          }
          if (*(double *)(param_6 + 4) <= *(double *)(param_2 + 4)) {
            return (uint)(*(double *)(param_2 + 4) != *(double *)(param_6 + 4));
          }
          return 0xffffffff;
        }
      }
      if (((int)(uVar15 << 0x1d) < 0) || ((uVar15 & 8) != 0)) {
        return 2;
      }
      return 0;
    }
    iVar13 = FUN_000a2da0(0,param_6);
    iVar14 = FUN_000a18d4();
    iVar14 = ((*(ushort *)(iVar13 + 0xc) & 0x1ff) >> 4) + iVar14;
    iVar3 = FUN_000a2da0(0,param_2);
    iVar12 = FUN_000a18d4();
    iVar12 = ((*(ushort *)(iVar3 + 0xc) & 0x1ff) >> 4) + iVar12;
    if (iVar14 <= iVar12) {
      if (iVar14 < iVar12) {
        uVar15 = 1;
        goto LAB_000a3dda;
      }
      dVar22 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar3 + 0x18) << 0x13) >>
                                                  0x14) * 0x3c +
                                           ((*(byte *)(iVar3 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                           ((*(uint *)(iVar3 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar23 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar13 + 0x18) << 0x13)
                                                  >> 0x14) * 0x3c +
                                           ((*(byte *)(iVar13 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                           ((*(uint *)(iVar13 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar22 = (dVar22 + *(double *)(iVar3 + 0x10)) - (dVar23 + *(double *)(iVar13 + 0x10));
      if (0.0 <= dVar22) {
        if (dVar22 == 0.0) {
          uVar15 = 0;
        }
        else {
          uVar15 = 1;
        }
        goto LAB_000a3dda;
      }
    }
    uVar15 = 0xffffffff;
LAB_000a3dda:
    xmlSchemaFreeValue(iVar3);
    xmlSchemaFreeValue(iVar13);
    return uVar15;
  case 0xc:
    if (param_5 != 0xc || (param_2 == (int *)0x0 || param_6 == (int *)0x0)) {
      return 0xfffffffe;
    }
    iVar14 = param_2[2] - param_6[2];
    iVar13 = (int)(longlong)((*(double *)(param_2 + 4) - *(double *)(param_6 + 4)) / 86400.0);
    dVar22 = (double)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
    dVar22 = (*(double *)(param_2 + 4) - *(double *)(param_6 + 4)) - dVar22 * 86400.0;
    iVar13 = iVar13 + (param_2[3] - param_6[3]);
    if (iVar14 != 0) {
      if (iVar14 < 1) {
        if ((iVar13 < 1) && (dVar22 <= 0.0)) {
          return 0xffffffff;
        }
        iVar14 = param_6[2] - param_2[2];
        uVar15 = 0xffffffff;
      }
      else {
        if ((-1 < iVar13) && (0.0 <= dVar22)) {
          return 1;
        }
        iVar13 = -iVar13;
        uVar15 = 1;
      }
      iVar3 = iVar14 / 0xc;
      if (iVar3 == 0) {
        iVar3 = 0;
        iVar12 = 0;
      }
      else {
        iVar12 = iVar3 + 6;
        if (-1 < iVar3 + 3) {
          iVar12 = iVar3 + 3;
        }
        uVar16 = -(iVar3 - 1U);
        uVar7 = iVar3 - 1U & 3;
        if (-1 < (int)uVar16) {
          uVar7 = -(uVar16 & 3);
        }
        iVar3 = (iVar12 >> 2) * 0x16e + uVar7 * 0x16d;
        iVar12 = iVar3 + -1;
      }
      iVar14 = (iVar14 % 0xc) * 4;
      iVar3 = *(int *)(&DAT_000da078 + iVar14) + iVar3;
      if (iVar12 + *(int *)(&DAT_000da048 + iVar14) == iVar3 && iVar3 == iVar13) {
        return 0;
      }
      if (iVar3 < iVar13) {
        return -uVar15;
      }
      if (iVar13 < iVar12 + *(int *)(&DAT_000da048 + iVar14)) {
        return uVar15;
      }
      return 2;
    }
    if (iVar13 == 0) {
      if (dVar22 == 0.0) {
        return 0;
      }
      if (0.0 <= dVar22) {
        return 1;
      }
      return 0xffffffff;
    }
LAB_000a3b26:
    if (iVar13 < 0) {
      return 0xffffffff;
    }
    return 1;
  case 0xd:
  case 0xe:
    if (param_6 == (int *)0x0 || param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (1 < param_5 - 0xd) {
      return 0xfffffffe;
    }
    if (*param_2 == 0xe) {
      dVar22 = *(double *)(param_2 + 2);
    }
    else {
      if (*param_2 != 0xd) {
        return 0xfffffffe;
      }
      dVar22 = (double)(float)param_2[2];
    }
    if (*param_6 == 0xe) {
      dVar23 = *(double *)(param_6 + 2);
    }
    else {
      if (*param_6 != 0xd) {
        return 0xfffffffe;
      }
      dVar23 = (double)(float)param_6[2];
    }
    iVar13 = xmlXPathIsNaN(SUB84(dVar22,0));
    if (iVar13 != 0) {
      iVar13 = xmlXPathIsNaN(SUB84(dVar23,0));
      return (uint)(iVar13 == 0);
    }
    iVar13 = xmlXPathIsNaN(SUB84(dVar23,0));
    if (iVar13 != 0) {
      return 0xffffffff;
    }
    if (dVar22 == xmlXPathPINF) {
      return (uint)(dVar23 != xmlXPathPINF);
    }
    if (dVar23 == xmlXPathPINF) {
      return 0xffffffff;
    }
    if (dVar22 == xmlXPathNINF) {
      if (dVar23 != xmlXPathNINF) {
        return 0xffffffff;
      }
      return 0;
    }
    if (dVar23 == xmlXPathNINF) {
      return 1;
    }
    if (dVar22 < dVar23) {
      return 0xffffffff;
    }
    if (dVar22 != dVar23) {
      return 1;
    }
    if (dVar22 == dVar23) {
      return 0;
    }
    return 2;
  case 0xf:
    if (param_5 != 0xf || (param_2 == (int *)0x0 || param_6 == (int *)0x0)) {
      return 0xfffffffe;
    }
    if (param_2[2] == param_6[2]) {
      return 0;
    }
    if (param_2[2] == 0) {
      return 0xffffffff;
    }
    return 1;
  case 0x13:
  case 0x19:
  case 0x1b:
    puVar5 = (undefined4 *)__xmlGenericError();
    pcVar17 = (code *)*puVar5;
    puVar5 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar17)(*puVar5,"Unimplemented block at %s:%d\n","xmlschemastypes.c",0x132e);
    return 0xfffffffe;
  case 0x15:
  case 0x1c:
    if (param_6 == (int *)0x0 || param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (param_5 != 0x1c && param_5 != 0x15) {
      return 0xfffffffe;
    }
    iVar13 = xmlStrEqual(param_2[2],param_6[2]);
    if (iVar13 == 0) {
      return 2;
    }
    iVar13 = xmlStrEqual(param_2[3],param_6[3]);
    if (iVar13 == 0) {
      return 2;
    }
    return 0;
  case 0x2b:
    if (param_5 != 0x2b || (param_2 == (int *)0x0 || param_6 == (int *)0x0)) {
      return 0xfffffffe;
    }
    break;
  case 0x2c:
    if (param_5 != 0x2c || (param_2 == (int *)0x0 || param_6 == (int *)0x0)) {
      return 0xfffffffe;
    }
    break;
  default:
    return 0xfffffffe;
  }
  if (param_2[3] != param_6[3]) {
    if ((uint)param_6[3] < (uint)param_2[3]) {
      return 1;
    }
    return 0xffffffff;
  }
  iVar13 = xmlStrcmp(param_2[2],param_6[2]);
  if (0 < iVar13) {
    return 1;
  }
  if (iVar13 == 0) {
    return 0;
  }
  return 0xffffffff;
  while ((int)((0x800013U >> (uint)(byte)(bVar8 - 9)) << 0x1f) < 0) {
LAB_000a3e30:
    param_3 = param_3 + 1;
    bVar8 = *param_3;
    if (0x17 < (byte)(bVar8 - 9)) break;
  }
LAB_000a3e42:
  return (uint)(bVar8 != 0);
}
