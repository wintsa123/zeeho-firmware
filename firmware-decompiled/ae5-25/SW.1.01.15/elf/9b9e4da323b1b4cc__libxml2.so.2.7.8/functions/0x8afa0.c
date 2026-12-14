// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、FUN_000a638c、FUN_0008aac4、FUN_00089a20，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_0008b6b2，按多分支选择处理路径。
// 名称：FUN_0008afa0
// 地址：0x8afa0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_0008afa0(uint param_1,int *param_2,byte *param_3,int param_4,uint param_5,int *param_6,
                 byte *param_7,int param_8)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  undefined4 unaff_r4;
  code *pcVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  uint in_fpscr;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined8 uVar28;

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
      puVar7 = (undefined4 *)__xmlGenericError();
      pcVar17 = (code *)*puVar7;
      puVar7 = (undefined4 *)__xmlGenericErrorContext();
      uVar13 = 0x12a8;
      goto LAB_0008b6b2;
    }
    if (param_5 != 0x2e) {
      if (0x1d < param_5) {
        return 0xfffffffe;
      }
      if (-1 < (int)((0x25d70006U >> (param_5 & 0xff)) << 0x1f)) {
        return 0xfffffffe;
      }
    }
    if (param_4 == 1) {
      if (param_8 != 1) {
        if (param_8 != 2) {
          if (param_8 != 3) {
            return 0xfffffffe;
          }
          uVar9 = 0;
          pbVar6 = param_7;
          goto LAB_00089b46;
        }
        uVar9 = 0;
        pbVar6 = param_3;
        param_3 = param_7;
LAB_0008b6ee:
        pbVar6 = pbVar6 + -1;
        param_3 = param_3 + -1;
        do {
          while( true ) {
            pbVar6 = pbVar6 + 1;
            uVar14 = (uint)*pbVar6;
            param_3 = param_3 + 1;
            uVar11 = (uint)*param_3;
            if (uVar14 == 0) {
              if (uVar11 == 0) {
                return 0;
              }
              goto LAB_00089b16;
            }
            if (uVar11 == 0) goto LAB_00089b2a;
            if ((uVar11 - 9 < 2) || (uVar11 == 0xd)) break;
            if ((int)(uVar14 - uVar11) < 0) goto LAB_00089b16;
            if (uVar14 != uVar11) goto LAB_00089b2a;
          }
        } while (uVar14 == 0x20);
        if (uVar14 < 0x20) {
LAB_00089b16:
          if (uVar9 == 0) {
            uVar9 = 0xffffffff;
          }
        }
        else {
LAB_00089b2a:
          if (uVar9 == 0) {
            uVar9 = 1;
          }
          else {
            uVar9 = 0xffffffff;
          }
        }
        return uVar9;
      }
      goto LAB_0008b6d8;
    }
    if (param_4 != 2) {
      if (param_4 != 3) {
        return 0xfffffffe;
      }
      if (param_8 == 1) {
        uVar9 = 1;
        pbVar6 = param_3;
        param_3 = param_7;
LAB_00089b46:
        do {
          pbVar16 = pbVar6;
          if (0x17 < (byte)(*pbVar16 - 9)) break;
          pbVar6 = pbVar16 + 1;
        } while ((int)((0x800013U >> (uint)(byte)(*pbVar16 - 9)) << 0x1f) < 0);
LAB_00089b60:
        do {
          pbVar6 = param_3 + 1;
          uVar11 = (uint)*param_3;
          uVar14 = (uint)*pbVar16;
          if (uVar11 == 0) {
            if (uVar14 == 0) {
              return 0;
            }
            pbVar16 = pbVar16 + -1;
            goto LAB_00089bc8;
          }
          if (uVar14 == 0) goto LAB_00089bb4;
          uVar15 = uVar14 - 9 & 0xff;
          param_3 = pbVar6;
          if ((uVar15 < 0x18) && ((int)((0x800013U >> uVar15) << 0x1f) < 0)) {
            if (uVar11 != 0x20) {
              if (uVar11 < 0x20) goto LAB_00089b86;
              goto LAB_00089bb4;
            }
            do {
              pbVar16 = pbVar16 + 1;
              if (0x17 < (byte)(*pbVar16 - 9)) break;
            } while ((int)((0x800013U >> (uint)(byte)(*pbVar16 - 9)) << 0x1f) < 0);
            goto LAB_00089b60;
          }
          pbVar16 = pbVar16 + 1;
          if ((int)(uVar11 - uVar14) < 0) goto LAB_00089b86;
          if (uVar11 != uVar14) {
LAB_00089bb4:
            if (uVar9 == 0) {
              uVar9 = 1;
            }
            else {
              uVar9 = 0xffffffff;
            }
            return uVar9;
          }
        } while( true );
      }
      if (param_8 != 2) {
        if (param_8 != 3) {
          return 0xfffffffe;
        }
        do {
          pbVar6 = param_3;
          if (0x17 < (byte)(*pbVar6 - 9)) break;
          param_3 = pbVar6 + 1;
        } while ((int)((0x800013U >> (uint)(byte)(*pbVar6 - 9)) << 0x1f) < 0);
        do {
          pbVar16 = param_7;
          if (0x17 < (byte)(*pbVar16 - 9)) break;
          param_7 = pbVar16 + 1;
        } while ((int)((0x800013U >> (uint)(byte)(*pbVar16 - 9)) << 0x1f) < 0);
        do {
          uVar9 = (uint)*pbVar6;
          uVar11 = (uint)*pbVar16;
          if (uVar9 == 0) {
            if (uVar11 == 0) {
              return 0;
            }
            pbVar16 = pbVar16 + -1;
            goto LAB_0008b89c;
          }
          if (uVar11 == 0) {
            pbVar6 = pbVar6 + -1;
            goto LAB_0008b85e;
          }
          uVar14 = uVar9 - 9 & 0xff;
          if ((uVar14 < 0x18) && ((int)((0x800013U >> uVar14) << 0x1f) < 0)) {
            uVar14 = uVar11 - 9 & 0xff;
            if ((0x17 < uVar14) || (-1 < (int)((0x800013U >> uVar14) << 0x1f))) {
              return uVar9 - uVar11;
            }
            pbVar5 = pbVar6;
            do {
              pbVar6 = pbVar5;
              if (0x17 < (byte)(*pbVar6 - 9)) break;
              pbVar5 = pbVar6 + 1;
            } while ((int)((0x800013U >> (uint)(byte)(*pbVar6 - 9)) << 0x1f) < 0);
            pbVar5 = pbVar16;
            do {
              pbVar16 = pbVar5;
              if (0x17 < (byte)(*pbVar16 - 9)) break;
              pbVar5 = pbVar16 + 1;
            } while ((int)((0x800013U >> (uint)(byte)(*pbVar16 - 9)) << 0x1f) < 0);
          }
          else {
            pbVar6 = pbVar6 + 1;
            pbVar16 = pbVar16 + 1;
            if ((int)(uVar9 - uVar11) < 0) {
              return 0xffffffff;
            }
            if (uVar9 != uVar11) {
              return 1;
            }
          }
        } while( true );
      }
      uVar9 = 1;
      pbVar6 = param_3;
      param_3 = param_7;
LAB_00089bf8:
      do {
        pbVar16 = pbVar6;
        if (0x17 < (byte)(*pbVar16 - 9)) break;
        pbVar6 = pbVar16 + 1;
      } while ((int)((0x800013U >> (uint)(byte)(*pbVar16 - 9)) << 0x1f) < 0);
      do {
        pbVar6 = param_3 + 1;
        uVar14 = (uint)*param_3;
        uVar11 = (uint)*pbVar16;
        if (uVar14 == 0) {
          if (uVar11 == 0) {
            return 0;
          }
          pbVar16 = pbVar16 + -1;
          goto LAB_00089c9e;
        }
        if (uVar11 == 0) {
LAB_00089c40:
          if (uVar9 == 0) {
            return 1;
          }
          return 0xffffffff;
        }
        uVar19 = uVar11 - 9 & 0xff;
        uVar15 = uVar14 - 9 & 0xff;
        param_3 = pbVar6;
        if ((uVar19 < 0x18) && ((int)((0x800013U >> uVar19) << 0x1f) < 0)) {
          if ((0x17 < uVar15) || (-1 < (int)((0x800013U >> uVar15) << 0x1f))) {
            if (0x1f < uVar14) goto LAB_00089c40;
            goto LAB_00089c64;
          }
          do {
            pbVar16 = pbVar16 + 1;
            if (0x17 < (byte)(*pbVar16 - 9)) break;
          } while ((int)((0x800013U >> (uint)(byte)(*pbVar16 - 9)) << 0x1f) < 0);
        }
        else {
          if ((uVar15 < 0x18) && ((int)((0x800013U >> uVar15) << 0x1f) < 0)) {
            if (-1 < (int)(0x20 - uVar11)) goto LAB_00089c40;
            goto LAB_00089c64;
          }
          pbVar16 = pbVar16 + 1;
          if ((int)(uVar14 - uVar11) < 0) {
            return 0xffffffff;
          }
          if (uVar14 != uVar11) {
            return 1;
          }
        }
      } while( true );
    }
    if (param_8 == 1) {
      uVar9 = 1;
      pbVar6 = param_7;
      goto LAB_0008b6ee;
    }
    if (param_8 != 2) {
      if (param_8 != 3) {
        return 0xfffffffe;
      }
      uVar9 = 0;
      pbVar6 = param_7;
      goto LAB_00089bf8;
    }
    param_3 = param_3 + -1;
    param_7 = param_7 + -1;
    do {
      while( true ) {
        param_3 = param_3 + 1;
        uVar9 = (uint)*param_3;
        param_7 = param_7 + 1;
        uVar11 = (uint)*param_7;
        if (uVar9 == 0) goto LAB_0008b8b2;
        if (uVar11 == 0) {
          return 1;
        }
        uVar15 = uVar11 - 9 & 0xff;
        uVar14 = uVar9 - 9 & 0xff;
        if ((uVar15 < 0x18) && ((int)((0x800013U >> uVar15) << 0x1f) < 0)) break;
        if ((uVar14 < 0x18) && ((int)((0x800013U >> uVar14) << 0x1f) < 0)) {
          iVar8 = 0x20 - uVar11;
          goto LAB_0008b75e;
        }
        if ((int)(uVar9 - uVar11) < 0) {
          return 0xffffffff;
        }
        if (uVar9 != uVar11) {
          return 1;
        }
      }
    } while ((uVar14 < 0x18) && ((int)((0x800013U >> uVar14) << 0x1f) < 0));
    bVar24 = 0x1e < uVar9;
    bVar23 = uVar9 == 0x1f;
    goto LAB_0008b77a;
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
    if (((param_2 != (int *)0x0) && (param_6 != (int *)0x0)) &&
       ((param_1 == param_5 || ((param_5 == 3 || (param_5 - 0x1e < 0xd)))))) {
      uVar28 = CONCAT44(unaff_r4,param_4);
      bVar3 = *(byte *)(param_6 + 6);
      if (((*(byte *)(param_2 + 6) & 1) == 0) ||
         (((param_2[2] == 0 && (param_2[3] == 0)) && (param_2[4] == 0)))) {
        if ((int)((uint)bVar3 << 0x1f) < 0) {
          if ((param_6[2] != 0) || (param_6[3] != 0)) {
            return 1;
          }
          uVar9 = 1;
          if (param_6[4] != 0) {
            return 1;
          }
        }
        else {
          uVar9 = 1;
        }
      }
      else {
        if (-1 < (int)((uint)bVar3 << 0x1f)) {
          return 0xffffffff;
        }
        if ((param_6[2] == 0) && (param_6[3] == 0)) {
          uVar9 = 0xffffffff;
          if (param_6[4] == 0) {
            return 0xffffffff;
          }
        }
        else {
          uVar9 = 0xffffffff;
        }
      }
      uVar14 = (uint)*(byte *)((int)param_2 + 0x19);
      uVar11 = (uint)*(byte *)((int)param_6 + 0x19);
      iVar8 = uVar14 - (*(byte *)(param_2 + 6) >> 1);
      iVar10 = uVar11 - (bVar3 >> 1);
      if ((iVar8 == 1) && (param_2[2] == 0)) {
        if ((iVar10 == 1) && (param_6[2] == 0)) {
          return 0;
        }
      }
      else {
        if ((iVar10 == 1) && (param_6[2] == 0)) {
          if (iVar8 != 1) {
            return uVar9;
          }
          if (param_2[2] == 0) {
            return 0;
          }
          return uVar9;
        }
        if (iVar10 < iVar8) {
          return uVar9;
        }
        if (iVar10 <= iVar8) {
          iVar20 = uVar14 - uVar11;
          if (iVar20 < 0) {
            iVar20 = uVar11 - uVar14;
            uVar9 = -uVar9;
            puVar2 = (uint *)(param_6 + 3);
            puVar4 = (uint *)(param_6 + 4);
            puVar1 = (uint *)(param_6 + 2);
            param_6 = param_2;
            uVar15 = *puVar4;
            uVar19 = *puVar2;
            uVar22 = *puVar1;
          }
          else {
            uVar15 = param_2[4];
            uVar19 = param_2[3];
            uVar22 = param_2[2];
          }
          while( true ) {
            uVar18 = uVar19;
            uVar19 = uVar15;
            if (iVar20 < 9) break;
            iVar20 = iVar20 + -8;
            uVar15 = 0;
            uVar22 = uVar18;
          }
          for (; 0 < iVar20; iVar20 = iVar20 + -1) {
            FUN_000a638c(uVar19,10,iVar8,iVar10,uVar28);
            iVar10 = -0x33333333;
            uVar19 = uVar19 / 10;
            uVar15 = uVar18 % 10;
            uVar18 = (extraout_r1 * 100000000 + uVar18) / 10;
            uVar22 = (uVar15 * 100000000 + uVar22) / 10;
            iVar8 = extraout_r1;
          }
          if ((uint)param_6[4] < uVar19) {
            return uVar9;
          }
          if (param_6[4] == uVar19) {
            if ((uint)param_6[3] < uVar18) {
              return uVar9;
            }
            if (param_6[3] == uVar18) {
              if ((uint)param_6[2] < uVar22) {
                return uVar9;
              }
              if (param_6[2] == uVar22) {
                if (uVar14 == uVar11) {
                  return 0;
                }
                return uVar9;
              }
            }
          }
        }
      }
      return -uVar9;
    }
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    if (param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (param_6 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (7 < param_5 - 4) {
      return 0xfffffffe;
    }
    if ((int)((uint)*(byte *)(param_2 + 6) << 0x1f) < 0) {
      if ((*(byte *)(param_6 + 6) & 1) == 0) {
        iVar10 = FUN_0008aac4(0,param_2);
        iVar20 = FUN_00089a20();
        iVar20 = ((*(ushort *)(iVar10 + 0xc) & 0x1ff) >> 4) + iVar20;
        iVar8 = FUN_0008aac4(0,param_6);
        iVar21 = FUN_00089a20();
        iVar21 = ((*(ushort *)(iVar8 + 0xc) & 0x1ff) >> 4) + iVar21;
        if (iVar21 <= iVar20) {
          if (iVar20 != iVar21) {
            xmlSchemaFreeValue(iVar10);
            goto LAB_0008b41a;
          }
          dVar26 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar10 + 0x18) <<
                                                            0x13) >> 0x14) * 0x3c +
                                               ((*(byte *)(iVar10 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                               ((*(uint *)(iVar10 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar25 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar8 + 0x18) << 0x13
                                                            ) >> 0x14) * 0x3c +
                                               ((*(byte *)(iVar8 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                               ((*(uint *)(iVar8 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                               (byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          if (0.0 <= (dVar26 + *(double *)(iVar10 + 0x10)) - (dVar25 + *(double *)(iVar8 + 0x10))) {
            iVar21 = FUN_0008aac4(0,param_6);
            iVar12 = FUN_00089a20();
            iVar12 = ((*(ushort *)(iVar21 + 0xc) & 0x1ff) >> 4) + iVar12;
            if (iVar12 < iVar20) {
              uVar9 = 1;
            }
            else if (iVar20 == iVar12) {
              dVar26 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar10 + 0x18) <<
                                                                0x13) >> 0x14) * 0x3c +
                                                   ((*(byte *)(iVar10 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                                   ((*(uint *)(iVar10 + 0xc) & 0xfffff) >> 0xe) *
                                                   0x3c,(byte)(in_fpscr >> 0x16) & 3);
              dVar25 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar21 + 0x18) <<
                                                                0x13) >> 0x14) * 0x3c +
                                                   ((*(byte *)(iVar21 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                                   ((*(uint *)(iVar21 + 0xc) & 0xfffff) >> 0xe) *
                                                   0x3c,(byte)(in_fpscr >> 0x16) & 3);
              dVar26 = (dVar26 + *(double *)(iVar10 + 0x10)) - (dVar25 + *(double *)(iVar21 + 0x10))
              ;
              uVar9 = in_fpscr & 0xfffffff | (uint)(dVar26 < 0.0) << 0x1f |
                      (uint)(dVar26 == 0.0) << 0x1e;
              in_fpscr = uVar9 | (uint)NAN(dVar26) << 0x1c;
              bVar3 = (byte)(uVar9 >> 0x18);
              if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                uVar9 = 2;
              }
              else {
                uVar9 = 1;
              }
            }
            else {
              uVar9 = 0;
            }
            xmlSchemaFreeValue(iVar10);
            goto LAB_0008b32c;
          }
        }
        xmlSchemaFreeValue(iVar10);
        goto LAB_0008b1dc;
      }
    }
    else if ((*(byte *)(param_6 + 6) & 1) != 0) {
      iVar8 = FUN_0008aac4(0,param_6);
      iVar10 = FUN_00089a20();
      iVar10 = ((*(ushort *)(iVar8 + 0xc) & 0x1ff) >> 4) + iVar10;
      iVar20 = FUN_0008aac4(0,param_2);
      iVar21 = FUN_00089a20();
      iVar21 = ((*(ushort *)(iVar20 + 0xc) & 0x1ff) >> 4) + iVar21;
      if (iVar21 < iVar10) {
LAB_0008b45a:
        xmlSchemaFreeValue(iVar20);
LAB_0008b1dc:
        xmlSchemaFreeValue(iVar8);
        return 0xffffffff;
      }
      if (iVar10 == iVar21) {
        dVar26 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar20 + 0x18) << 0x13)
                                                    >> 0x14) * 0x3c +
                                             ((*(byte *)(iVar20 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                             ((*(uint *)(iVar20 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar25 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar8 + 0x18) << 0x13)
                                                    >> 0x14) * 0x3c +
                                             ((*(byte *)(iVar8 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                             ((*(uint *)(iVar8 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                             (byte)(in_fpscr >> 0x16) & 3);
        in_fpscr = in_fpscr & 0xfffffff;
        if ((dVar26 + *(double *)(iVar20 + 0x10)) - (dVar25 + *(double *)(iVar8 + 0x10)) < 0.0)
        goto LAB_0008b45a;
        iVar21 = FUN_0008aac4(0,param_2);
        iVar12 = FUN_00089a20();
        iVar12 = ((*(ushort *)(iVar21 + 0xc) & 0x1ff) >> 4) + iVar12;
        if (iVar10 < iVar12) {
          uVar9 = 1;
        }
        else if (iVar10 == iVar12) {
          dVar26 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar21 + 0x18) <<
                                                            0x13) >> 0x14) * 0x3c +
                                               ((*(byte *)(iVar21 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                               ((*(uint *)(iVar21 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar25 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar8 + 0x18) << 0x13
                                                            ) >> 0x14) * 0x3c +
                                               ((*(byte *)(iVar8 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                               ((*(uint *)(iVar8 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar26 = (dVar26 + *(double *)(iVar21 + 0x10)) - (dVar25 + *(double *)(iVar8 + 0x10));
          uVar9 = in_fpscr & 0xfffffff | (uint)(dVar26 < 0.0) << 0x1f |
                  (uint)(dVar26 == 0.0) << 0x1e;
          in_fpscr = uVar9 | (uint)NAN(dVar26) << 0x1c;
          bVar3 = (byte)(uVar9 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar9 = 2;
          }
          else {
            uVar9 = 1;
          }
        }
        else {
          uVar9 = 0;
        }
        xmlSchemaFreeValue(iVar20);
LAB_0008b32c:
        xmlSchemaFreeValue(iVar8);
        xmlSchemaFreeValue(iVar21);
        if (uVar9 != 0) {
          return uVar9;
        }
      }
      else {
        xmlSchemaFreeValue(iVar20);
LAB_0008b41a:
        xmlSchemaFreeValue(iVar8);
      }
    }
    iVar8 = *param_2;
    iVar10 = *param_6;
    if (iVar8 != iVar10) {
      if (iVar8 - 4U < 8) {
        uVar9 = (uint)(byte)(&DAT_000bac14)[iVar8];
      }
      else {
        uVar9 = 0;
      }
      if (iVar10 - 4U < 8) {
        uVar11 = (uint)(byte)(&DAT_000bac14)[iVar10];
      }
      else {
        uVar11 = 0;
      }
      uVar14 = uVar9 ^ uVar11;
      uVar9 = uVar9 & uVar11;
      if ((int)(uVar14 << 0x1f) < 0) {
        return 2;
      }
      if ((int)(uVar9 << 0x1f) < 0) {
        if (param_2[2] < param_6[2]) {
          return 0xffffffff;
        }
        if (param_6[2] < param_2[2]) {
          return 1;
        }
      }
      if ((int)(uVar14 << 0x1e) < 0) {
        return 2;
      }
      if ((int)(uVar9 << 0x1e) < 0) {
        if ((*(byte *)(param_2 + 3) & 0xf) < (*(byte *)(param_6 + 3) & 0xf)) {
          return 0xffffffff;
        }
        if ((*(byte *)(param_6 + 3) & 0xf) < (*(byte *)(param_2 + 3) & 0xf)) {
          return 1;
        }
      }
      if ((int)(uVar14 << 0x1d) < 0) {
        return 2;
      }
      if ((int)(uVar9 << 0x1d) < 0) {
        uVar11 = (*(ushort *)(param_2 + 3) & 0x1ff) >> 4;
        uVar15 = (*(ushort *)(param_6 + 3) & 0x1ff) >> 4;
        if (uVar11 < uVar15) {
          return 0xffffffff;
        }
        if (uVar15 < uVar11) {
          return 1;
        }
      }
      if ((int)(uVar14 << 0x1c) < 0) {
        return 2;
      }
      if ((uVar9 & 8) == 0) {
        return 0;
      }
      uVar9 = (*(byte *)((int)param_2 + 0xd) & 0x3f) >> 1;
      uVar11 = (*(byte *)((int)param_6 + 0xd) & 0x3f) >> 1;
      if (uVar9 < uVar11) {
        return 0xffffffff;
      }
      if (uVar11 < uVar9) {
        return 1;
      }
      uVar9 = (param_2[3] & 0xfffffU) >> 0xe;
      uVar11 = (param_6[3] & 0xfffffU) >> 0xe;
      if (uVar9 < uVar11) {
        return 0xffffffff;
      }
      if (uVar11 < uVar9) {
        return 1;
      }
      if (*(double *)(param_6 + 4) <= *(double *)(param_2 + 4)) {
        return (uint)(*(double *)(param_2 + 4) != *(double *)(param_6 + 4));
      }
      return 0xffffffff;
    }
    iVar8 = FUN_0008aac4(0,param_6);
    iVar10 = FUN_00089a20();
    iVar10 = ((*(ushort *)(iVar8 + 0xc) & 0x1ff) >> 4) + iVar10;
    iVar20 = FUN_0008aac4(0,param_2);
    iVar21 = FUN_00089a20();
    iVar21 = ((*(ushort *)(iVar20 + 0xc) & 0x1ff) >> 4) + iVar21;
    if (iVar10 <= iVar21) {
      if (iVar10 < iVar21) {
        uVar9 = 1;
        goto LAB_0008b3fc;
      }
      dVar26 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar20 + 0x18) << 0x13)
                                                  >> 0x14) * 0x3c +
                                           ((*(byte *)(iVar20 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                           ((*(uint *)(iVar20 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar25 = (double)VectorSignedToFloat((short)((int)((uint)*(ushort *)(iVar8 + 0x18) << 0x13) >>
                                                  0x14) * 0x3c +
                                           ((*(byte *)(iVar8 + 0xd) & 0x3f) >> 1) * 0xe10 +
                                           ((*(uint *)(iVar8 + 0xc) & 0xfffff) >> 0xe) * 0x3c,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar26 = (dVar26 + *(double *)(iVar20 + 0x10)) - (dVar25 + *(double *)(iVar8 + 0x10));
      if (0.0 <= dVar26) {
        if (dVar26 == 0.0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
        }
        goto LAB_0008b3fc;
      }
    }
    uVar9 = 0xffffffff;
LAB_0008b3fc:
    xmlSchemaFreeValue(iVar20);
    xmlSchemaFreeValue(iVar8);
    return uVar9;
  case 0xc:
    if (((param_2 != (int *)0x0) && (param_6 != (int *)0x0)) && (param_5 == 0xc)) {
      dVar25 = *(double *)(param_2 + 4);
      iVar20 = param_2[2];
      dVar26 = *(double *)(param_6 + 4);
      iVar21 = param_6[2];
      iVar10 = iVar20 - iVar21;
      iVar8 = FUN_000a63a8((int)(longlong)(dVar25 - dVar26),0x15180);
      dVar27 = (double)VectorSignedToFloat(iVar8 * 0x15180,(byte)(in_fpscr >> 0x16) & 3);
      iVar8 = (param_2[3] - param_6[3]) + iVar8;
      dVar27 = (dVar25 - dVar26) - dVar27;
      if (iVar10 != 0) {
        if (iVar10 < 1) {
          if ((iVar8 < 1) && (dVar27 <= 0.0)) {
            return 0xffffffff;
          }
          iVar10 = iVar21 - iVar20;
          uVar9 = 0xffffffff;
        }
        else {
          if ((-1 < iVar8) && (0.0 <= dVar27)) {
            return 1;
          }
          iVar8 = -iVar8;
          uVar9 = 1;
        }
        iVar20 = iVar10 * 0x2aaaaaab;
        iVar21 = iVar10 / 0xc;
        if (iVar21 == 0) {
          iVar21 = 0;
          iVar12 = 0;
        }
        else {
          iVar12 = iVar21 + 3;
          if (iVar12 < 0) {
            iVar12 = iVar21 + 6;
          }
          uVar11 = -(iVar21 - 1U);
          uVar14 = iVar21 - 1U & 3;
          if (-1 < (int)uVar11) {
            uVar14 = -(uVar11 & 3);
          }
          iVar20 = 0x16d;
          iVar12 = (iVar12 >> 2) * 0x16e + uVar14 * 0x16d;
          iVar21 = iVar12 + -1;
        }
        FUN_000a663c(iVar10,0xc,iVar20);
        iVar21 = iVar21 + *(int *)(&DAT_000babb8 + extraout_r1_00 * 4);
        if ((iVar21 == *(int *)(&DAT_000babe8 + extraout_r1_00 * 4) + iVar12) && (iVar21 == iVar8))
        {
          return 0;
        }
        if (*(int *)(&DAT_000babe8 + extraout_r1_00 * 4) + iVar12 < iVar8) {
          return -uVar9;
        }
        if (iVar8 < iVar21) {
          return uVar9;
        }
        return 2;
      }
      if (iVar8 == 0) {
        if (dVar27 == 0.0) {
          return 0;
        }
        if (0.0 <= dVar27) {
          return 1;
        }
        return 0xffffffff;
      }
LAB_0008b75e:
      if (iVar8 < 0) {
        return 0xffffffff;
      }
      return 1;
    }
    break;
  case 0xd:
  case 0xe:
    if (param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (param_6 == (int *)0x0) {
      return 0xfffffffe;
    }
    param_5 = param_5 - 0xd;
    if (1 < param_5) {
      return 0xfffffffe;
    }
    if (*param_2 == 0xe) {
      dVar26 = *(double *)(param_2 + 2);
    }
    else {
      if (*param_2 != 0xd) {
        return 0xfffffffe;
      }
      dVar26 = (double)(float)param_2[2];
    }
    if (*param_6 == 0xe) {
      dVar25 = *(double *)(param_6 + 2);
    }
    else {
      if (*param_6 != 0xd) {
        return 0xfffffffe;
      }
      dVar25 = (double)(float)param_6[2];
    }
    iVar8 = xmlXPathIsNaN(SUB84(dVar26,0));
    if (iVar8 != 0) {
      iVar8 = xmlXPathIsNaN(SUB84(dVar25,0));
      return (uint)(iVar8 == 0);
    }
    iVar8 = xmlXPathIsNaN(SUB84(dVar25,0));
    if (iVar8 != 0) {
      return 0xffffffff;
    }
    bVar23 = dVar25 == xmlXPathPINF;
    if (dVar26 == xmlXPathPINF) {
      if (!bVar23) {
        param_5 = 1;
      }
    }
    else {
      if (bVar23) {
        return 0xffffffff;
      }
      bVar23 = dVar25 == xmlXPathNINF;
      if (dVar26 != xmlXPathNINF) {
        if (bVar23) {
          return 1;
        }
        if (dVar26 < dVar25) {
          return 0xffffffff;
        }
        if (dVar26 != dVar25) {
          return 1;
        }
        if (dVar26 == dVar25) {
          return 0;
        }
        return 2;
      }
      if (!bVar23) {
        param_5 = 0xffffffff;
      }
    }
    if (!bVar23) {
      return param_5;
    }
    return 0;
  case 0xf:
    if (param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (param_6 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (param_5 != 0xf) {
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
    puVar7 = (undefined4 *)__xmlGenericError();
    pcVar17 = (code *)*puVar7;
    puVar7 = (undefined4 *)__xmlGenericErrorContext();
    uVar13 = 0x1325;
LAB_0008b6b2:
    (*pcVar17)(*puVar7,"Unimplemented block at %s:%d\n","xmlschemastypes.c",uVar13);
    break;
  case 0x15:
  case 0x1c:
    if (param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (param_6 == (int *)0x0) {
      return 0xfffffffe;
    }
    if ((param_5 != 0x15) && (param_5 != 0x1c)) {
      return 0xfffffffe;
    }
    iVar8 = xmlStrEqual(param_2[2],param_6[2]);
    if (iVar8 == 0) {
      return 2;
    }
    param_7 = (byte *)param_6[3];
    param_3 = (byte *)param_2[3];
LAB_0008b6d8:
    iVar8 = xmlStrEqual(param_3,param_7);
    if (iVar8 == 0) {
      return 2;
    }
    return 0;
  case 0x2b:
    if (param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (param_6 == (int *)0x0) {
      return 0xfffffffe;
    }
    bVar23 = param_5 == 0x2b;
    goto LAB_0008ba1a;
  case 0x2c:
    if (param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (param_6 == (int *)0x0) {
      return 0xfffffffe;
    }
    bVar23 = param_5 == 0x2c;
LAB_0008ba1a:
    if (bVar23) {
      bVar24 = (uint)param_6[3] <= (uint)param_2[3];
      bVar23 = param_2[3] == param_6[3];
      if (bVar23) {
        iVar8 = xmlStrcmp(param_2[2],param_6[2]);
        if (iVar8 < 1) {
          if (iVar8 == 0) {
            return 0;
          }
          return 0xffffffff;
        }
      }
      else {
LAB_0008b77a:
        if (!bVar24 || bVar23) {
          return 0xffffffff;
        }
      }
      return 1;
    }
  }
  return 0xfffffffe;
  while ((int)((0x800013U >> uVar11) << 0x1f) < 0) {
LAB_00089bc8:
    pbVar16 = pbVar16 + 1;
    uVar11 = (uint)(byte)(*pbVar16 - 9);
    if (0x17 < uVar11) {
      if (*pbVar16 == 0) {
        return 0;
      }
      break;
    }
  }
LAB_00089b86:
  if (uVar9 == 0) {
    return 0xffffffff;
  }
  return uVar9;
  while ((int)((0x800013U >> uVar9) << 0x1f) < 0) {
LAB_0008b85e:
    pbVar6 = pbVar6 + 1;
    uVar9 = (uint)(byte)(*pbVar6 - 9);
    if (0x17 < uVar9) break;
  }
  return (uint)(*pbVar6 != 0);
  while ((int)((0x800013U >> uVar11) << 0x1f) < 0) {
LAB_00089c9e:
    pbVar16 = pbVar16 + 1;
    uVar11 = (uint)(byte)(*pbVar16 - 9);
    if (0x17 < uVar11) {
      if (*pbVar16 == 0) {
        return 0;
      }
      break;
    }
  }
LAB_00089c64:
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
  }
  return uVar9;
  while ((int)((0x800013U >> uVar9) << 0x1f) < 0) {
LAB_0008b89c:
    pbVar16 = pbVar16 + 1;
    uVar11 = (uint)*pbVar16;
    uVar9 = uVar11 - 9 & 0xff;
    if (0x17 < uVar9) break;
  }
LAB_0008b8b2:
  return -(uint)(uVar11 != 0);
}
