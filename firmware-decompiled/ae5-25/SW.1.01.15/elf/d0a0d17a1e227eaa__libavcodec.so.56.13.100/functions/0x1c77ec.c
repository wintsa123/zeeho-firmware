// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、av_log，使用字符串 "Invalid value of delta_idx in slice header RP…"，并访问全局量 LAB_001c7cb4，根据条件分支处理。
// 名称：FUN_001c77ec
// 地址：0x1c77ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001c77ec(int param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  undefined1 *puVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint local_38;
  uint local_34;
  uint local_2c;

  iVar14 = *(int *)(param_1 + 0x88);
  if ((uint *)(param_3 + 0x88c) == param_2) {
    uVar10 = *(uint *)(iVar14 + 0xd4);
    local_38 = *(uint *)(iVar14 + 0xdc);
    puVar15 = *(uint **)(iVar14 + 0xcc);
    uVar22 = uVar10 & 7;
    puVar19 = (uint *)((int)puVar15 + (uVar10 >> 3));
  }
  else {
    uVar16 = *(uint *)(iVar14 + 0xd4);
    uVar10 = uVar16;
    if (*(int *)(param_3 + 0x888) == 0) {
      puVar15 = *(uint **)(iVar14 + 0xcc);
      uVar22 = uVar16 & 7;
      local_38 = *(uint *)(iVar14 + 0xdc);
      puVar19 = (uint *)((int)puVar15 + (uVar16 >> 3));
    }
    else {
      puVar15 = *(uint **)(iVar14 + 0xcc);
      uVar5 = uVar16 >> 3;
      local_38 = *(uint *)(iVar14 + 0xdc);
      uVar22 = uVar16 & 7;
      bVar4 = *(byte *)((int)puVar15 + uVar5);
      if ((int)uVar16 < (int)local_38) {
        uVar10 = uVar16 + 1;
      }
      *(uint *)(iVar14 + 0xd4) = uVar10;
      iVar6 = (uint)bVar4 << uVar22;
      if ((int)uVar16 < (int)local_38) {
        uVar5 = uVar10 >> 3;
      }
      puVar19 = (uint *)((int)puVar15 + uVar5);
      if ((int)uVar16 < (int)local_38) {
        uVar22 = uVar10 & 7;
        uVar16 = uVar10;
      }
      if (iVar6 << 0x18 < 0) {
        iVar6 = (int)param_2 + param_3 + (0x7e4 - (param_3 + 0x88c));
        if (param_4 != 0) {
          uVar5 = *puVar19;
          uVar16 = uVar10 + 0x10;
          if (local_38 <= uVar10 + 0x10) {
            uVar16 = local_38;
          }
          uVar23 = *(uint *)((int)puVar15 + (uVar16 >> 3));
          iVar6 = LZCOUNT((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8
                          | uVar5 >> 0x18) << uVar22 & 0xffff0000 |
                          ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                            (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar16 & 7)) >> 0x10
                          | 1);
          if (iVar6 < (int)-uVar10) {
            uVar16 = 0;
            uVar22 = 0;
            puVar19 = puVar15;
          }
          else {
            iVar9 = local_38 - uVar10;
            if (iVar6 < iVar9) {
              iVar9 = iVar6;
            }
            uVar22 = uVar10 + iVar9;
            uVar16 = uVar22 & 7;
            puVar19 = (uint *)((int)puVar15 + (uVar22 >> 3));
          }
          uVar5 = iVar6 + 1;
          *(uint *)(iVar14 + 0xd4) = uVar22;
          uVar10 = local_38;
          if (uVar5 < 0x1a) {
            uVar23 = *puVar19;
            if (uVar5 + uVar22 <= local_38) {
              uVar10 = uVar5 + uVar22;
            }
            *(uint *)(iVar14 + 0xd4) = uVar10;
            uVar16 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                      | uVar23 >> 0x18) << uVar16) >> (0x20 - uVar5 & 0xff);
          }
          else {
            uVar23 = *puVar19;
            uVar24 = iVar6 - 0xf;
            uVar5 = local_38;
            if (uVar22 + 0x10 <= local_38) {
              uVar5 = uVar22 + 0x10;
            }
            *(uint *)(iVar14 + 0xd4) = uVar5;
            uVar22 = *(uint *)((int)puVar15 + (uVar5 >> 3));
            if (uVar24 + uVar5 <= local_38) {
              uVar10 = uVar24 + uVar5;
            }
            *(uint *)(iVar14 + 0xd4) = uVar10;
            uVar16 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8
                      | uVar22 >> 0x18) << (uVar5 & 7)) >> (0x20 - uVar24 & 0xff) |
                     (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                       | uVar23 >> 0x18) << uVar16) >> 0x10) << (uVar24 & 0xff);
          }
          uVar5 = *(uint *)(param_3 + 0x888);
          if (uVar5 < uVar16) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,
                   "Invalid value of delta_idx in slice header RPS: %d > %d.\n",uVar16,uVar5);
            return 0xbebbb1b7;
          }
          puVar19 = (uint *)((int)puVar15 + (uVar10 >> 3));
          uVar22 = uVar10 & 7;
          iVar6 = (uVar5 - uVar16) * 0xa8 + param_3 + 0x88c;
          uVar16 = uVar10;
        }
        if ((int)uVar10 < (int)local_38) {
          uVar16 = uVar16 + 1;
        }
        iVar9 = (uint)(byte)*puVar19 << uVar22;
        if ((int)uVar10 < (int)local_38) {
          puVar19 = (uint *)((int)puVar15 + (uVar16 >> 3));
          uVar22 = uVar16 & 7;
          uVar10 = uVar16;
        }
        *(uint *)(iVar14 + 0xd4) = uVar10;
        uVar5 = uVar16 + 0x10;
        if (local_38 <= uVar16 + 0x10) {
          uVar5 = local_38;
        }
        uVar16 = *puVar19;
        uVar23 = *(uint *)((int)puVar15 + (uVar5 >> 3));
        iVar11 = LZCOUNT((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                          (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << uVar22 & 0xffff0000 |
                         ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                           (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar5 & 7)) >> 0x10 |
                         1);
        if (iVar11 < (int)-uVar10) {
          uVar22 = 0;
          uVar10 = 0;
          puVar19 = puVar15;
        }
        else {
          iVar17 = local_38 - uVar10;
          if (iVar11 < iVar17) {
            iVar17 = iVar11;
          }
          uVar10 = uVar10 + iVar17;
          uVar22 = uVar10 & 7;
          puVar19 = (uint *)((int)puVar15 + (uVar10 >> 3));
        }
        uVar16 = iVar11 + 1;
        *(uint *)(iVar14 + 0xd4) = uVar10;
        if (uVar16 < 0x1a) {
          uVar5 = *puVar19;
          uVar24 = uVar16 + uVar10;
          if (local_38 <= uVar16 + uVar10) {
            uVar24 = local_38;
          }
          *(uint *)(iVar14 + 0xd4) = uVar24;
          uVar22 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18) << uVar22) >> (0x20 - uVar16 & 0xff);
        }
        else {
          uVar23 = *puVar19;
          uVar5 = iVar11 - 0xf;
          uVar16 = local_38;
          if (uVar10 + 0x10 <= local_38) {
            uVar16 = uVar10 + 0x10;
          }
          *(uint *)(iVar14 + 0xd4) = uVar16;
          uVar10 = *(uint *)((int)puVar15 + (uVar16 >> 3));
          uVar24 = uVar16 + uVar5;
          if (local_38 <= uVar16 + uVar5) {
            uVar24 = local_38;
          }
          *(uint *)(iVar14 + 0xd4) = uVar24;
          uVar22 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18) << (uVar16 & 7)) >> (0x20 - uVar5 & 0xff) |
                   (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18) << uVar22) >> 0x10) << (uVar5 & 0xff);
        }
        if (0x7fff < uVar22 - 1) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid value of abs_delta_rps: %d\n");
          return 0xbebbb1b7;
        }
        iVar11 = *(int *)(iVar6 + 4);
        uVar22 = uVar22 * (((iVar9 << 0x18) >> 0x1f) * 2 + 1);
        if (iVar11 < 0) {
          *param_2 = 0;
          param_2[1] = 0;
          return 0;
        }
        puVar19 = param_2;
        if (iVar11 < 1) {
          iVar6 = 0;
          uVar5 = uVar24 >> 3;
          uVar16 = uVar24 & 7;
          uVar10 = 0;
          local_34 = 0;
        }
        else {
          iVar9 = 0;
          uVar5 = uVar24 >> 3;
          local_2c = 0;
          uVar16 = uVar24 & 7;
          uVar10 = 0;
          uVar23 = uVar24;
          do {
            while( true ) {
              iVar17 = -((int)(((uint)*(byte *)((int)puVar15 + uVar5) << uVar16) << 0x18) >> 0x1f);
              if ((int)local_38 <= (int)uVar23) break;
              uVar24 = uVar23 + 1;
              *(uint *)(iVar14 + 0xd4) = uVar24;
              uVar16 = uVar24 & 7;
              *(char *)(puVar19 + 0x22) = (char)iVar17;
              uVar5 = uVar24 >> 3;
              if (iVar17 == 0) {
                pbVar2 = (byte *)((int)puVar15 + uVar5);
                uVar27 = uVar24;
                if ((int)uVar24 < (int)local_38) {
                  uVar27 = uVar23 + 2;
                }
                if ((int)uVar24 < (int)local_38) {
                  uVar5 = uVar27 >> 3;
                }
                uVar25 = ((uint)*pbVar2 << uVar16 & 0xff) >> 7;
                if ((int)uVar24 < (int)local_38) {
                  uVar16 = uVar27 & 7;
                }
                goto LAB_001c7cb4;
              }
LAB_001c7f58:
              iVar17 = iVar9 * 4;
              iVar26 = uVar10 + 2;
              iVar9 = iVar9 + 1;
              uVar10 = uVar10 + 1;
              uVar23 = *(int *)(iVar6 + 8 + iVar17) + uVar22;
              param_2[iVar26] = uVar23;
              if ((int)uVar23 < 0) {
                local_2c = local_2c + 1;
              }
              puVar19 = (uint *)((int)param_2 + uVar10);
              uVar23 = uVar24;
              if (iVar9 == iVar11) goto LAB_001c7f8a;
            }
            *(uint *)(iVar14 + 0xd4) = uVar23;
            *(char *)(puVar19 + 0x22) = (char)iVar17;
            uVar24 = uVar23;
            if (iVar17 != 0) goto LAB_001c7f58;
            uVar25 = ((uint)*(byte *)((int)puVar15 + uVar5) << uVar16 & 0xff) >> 7;
            uVar27 = uVar23;
LAB_001c7cb4:
            *(uint *)(iVar14 + 0xd4) = uVar27;
            uVar24 = uVar27;
            if (uVar25 != 0) goto LAB_001c7f58;
            iVar9 = iVar9 + 1;
            uVar23 = uVar27;
          } while (iVar9 != iVar11);
LAB_001c7f8a:
          local_34 = local_2c;
          iVar6 = iVar11;
        }
        do {
          iVar9 = -((int)(((uint)*(byte *)((int)puVar15 + uVar5) << uVar16) << 0x18) >> 0x1f);
          if ((int)uVar24 < (int)local_38) {
            uVar23 = uVar24 + 1;
            *(uint *)(iVar14 + 0xd4) = uVar23;
            *(char *)(puVar19 + 0x22) = (char)iVar9;
            if (iVar9 == 0) {
              uVar5 = uVar23 >> 3;
              uVar16 = uVar23 & 7;
              if ((int)uVar23 < (int)local_38) {
                uVar23 = uVar24 + 2;
              }
              uVar16 = (uint)*(byte *)((int)puVar15 + uVar5) << uVar16;
              goto LAB_001c7fc0;
            }
LAB_001c7ffe:
            iVar9 = uVar10 + 2;
            uVar10 = uVar10 + 1;
            param_2[iVar9] = uVar22;
            uVar24 = uVar23;
            if ((int)uVar22 < 0) {
              local_34 = local_34 + 1;
            }
          }
          else {
            *(uint *)(iVar14 + 0xd4) = uVar24;
            *(char *)(puVar19 + 0x22) = (char)iVar9;
            uVar23 = uVar24;
            if (iVar9 != 0) goto LAB_001c7ffe;
            uVar16 = (uint)*(byte *)((int)puVar15 + uVar5) << uVar16;
LAB_001c7fc0:
            *(uint *)(iVar14 + 0xd4) = uVar23;
            uVar24 = uVar23;
            if ((uVar16 & 0xff) >> 7 != 0) goto LAB_001c7ffe;
          }
          if (iVar11 < iVar6 + 1) {
            *param_2 = local_34;
            param_2[1] = uVar10;
            if (1 < (int)uVar10) {
              puVar19 = param_2 + 2;
              puVar15 = param_2 + 0x22;
              do {
                puVar19 = puVar19 + 1;
                uVar22 = *puVar19;
                puVar15 = (uint *)((int)puVar15 + 1);
                uVar3 = *(undefined1 *)puVar15;
                puVar21 = puVar19;
                puVar12 = puVar15;
                do {
                  puVar1 = puVar21 + -1;
                  if ((int)uVar22 < (int)*puVar1) {
                    *puVar21 = *puVar1;
                    *(undefined1 *)puVar12 = *(undefined1 *)((int)puVar12 + -1);
                    *puVar1 = uVar22;
                    *(undefined1 *)((int)puVar12 + -1) = uVar3;
                  }
                  puVar12 = (uint *)((int)puVar12 + -1);
                  puVar21 = puVar1;
                } while (puVar12 != param_2 + 0x22);
              } while (puVar15 != (uint *)((int)param_2 + uVar10 + 0x87));
            }
            if (local_34 >> 1 == 0) {
              return 0;
            }
            puVar8 = (undefined1 *)((int)param_2 + 0x87);
            puVar18 = puVar8 + (local_34 >> 1);
            puVar19 = param_2 + local_34 + 2;
            puVar15 = param_2 + 1;
            puVar13 = (undefined1 *)(local_34 + 0x87 + (int)param_2);
            do {
              puVar19 = puVar19 + -1;
              puVar15 = puVar15 + 1;
              uVar22 = *puVar15;
              puVar8 = puVar8 + 1;
              uVar3 = *puVar8;
              *puVar15 = *puVar19;
              *puVar8 = *puVar13;
              *puVar19 = uVar22;
              *puVar13 = uVar3;
              puVar13 = puVar13 + -1;
            } while (puVar18 != puVar8);
            return 0;
          }
          iVar6 = iVar6 + 1;
          uVar5 = uVar24 >> 3;
          uVar16 = uVar24 & 7;
          puVar19 = (uint *)((int)param_2 + uVar10);
        } while( true );
      }
    }
  }
  uVar5 = *puVar19;
  uVar16 = uVar10 + 0x10;
  if (local_38 <= uVar10 + 0x10) {
    uVar16 = local_38;
  }
  uVar23 = *(uint *)((int)puVar15 + (uVar16 >> 3));
  iVar6 = LZCOUNT((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18) << uVar22 & 0xffff0000 |
                  ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                   uVar23 >> 0x18) << (uVar16 & 7)) >> 0x10 | 1);
  if (iVar6 < (int)-uVar10) {
    uVar22 = 0;
    uVar10 = 0;
    *(undefined4 *)(iVar14 + 0xd4) = 0;
    puVar19 = puVar15;
  }
  else {
    iVar9 = local_38 - uVar10;
    if (iVar6 < iVar9) {
      iVar9 = iVar6;
    }
    uVar10 = uVar10 + iVar9;
    uVar22 = uVar10 & 7;
    *(uint *)(iVar14 + 0xd4) = uVar10;
    puVar19 = (uint *)((int)puVar15 + (uVar10 >> 3));
  }
  if (iVar6 + 1U < 0x1a) {
    uVar16 = *puVar19;
    uVar10 = uVar10 + iVar6 + 1;
    if (local_38 <= uVar10) {
      uVar10 = local_38;
    }
    *(uint *)(iVar14 + 0xd4) = uVar10;
    uVar22 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
              uVar16 >> 0x18) << uVar22) >> (0x20U - (iVar6 + 1) & 0xff);
  }
  else {
    uVar23 = *puVar19;
    uVar5 = iVar6 - 0xf;
    uVar16 = uVar10 + 0x10;
    if (local_38 <= uVar10 + 0x10) {
      uVar16 = local_38;
    }
    *(uint *)(iVar14 + 0xd4) = uVar16;
    uVar24 = *(uint *)((int)puVar15 + (uVar16 >> 3));
    uVar10 = uVar16 + uVar5;
    if (local_38 <= uVar16 + uVar5) {
      uVar10 = local_38;
    }
    *(uint *)(iVar14 + 0xd4) = uVar10;
    uVar22 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
              uVar24 >> 0x18) << (uVar16 & 7)) >> (0x20 - uVar5 & 0xff) |
             (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
               uVar23 >> 0x18) << uVar22) >> 0x10) << (uVar5 & 0xff);
  }
  uVar16 = *(uint *)(iVar14 + 0xd4);
  *param_2 = uVar22 - 1;
  uVar22 = local_38;
  if (uVar16 + 0x10 <= local_38) {
    uVar22 = uVar16 + 0x10;
  }
  uVar23 = *(uint *)((int)puVar15 + (uVar16 >> 3));
  uVar24 = *(uint *)((int)puVar15 + (uVar22 >> 3));
  uVar5 = *(uint *)(iVar14 + 0xdc);
  iVar6 = LZCOUNT((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                  uVar23 >> 0x18) << (uVar16 & 7) & 0xffff0000 |
                  ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                   uVar24 >> 0x18) << (uVar22 & 7)) >> 0x10 | 1);
  if (iVar6 < (int)-uVar10) {
    uVar22 = 0;
    uVar10 = 0;
    *(undefined4 *)(iVar14 + 0xd4) = 0;
    puVar19 = puVar15;
  }
  else {
    iVar9 = uVar5 - uVar10;
    if (iVar6 < iVar9) {
      iVar9 = iVar6;
    }
    uVar10 = uVar10 + iVar9;
    uVar22 = uVar10 & 7;
    *(uint *)(iVar14 + 0xd4) = uVar10;
    puVar19 = (uint *)((int)puVar15 + (uVar10 >> 3));
  }
  if (iVar6 + 1U < 0x1a) {
    uVar16 = *puVar19;
    uVar10 = uVar10 + iVar6 + 1;
    if (uVar10 <= uVar5) {
      uVar5 = uVar10;
    }
    *(uint *)(iVar14 + 0xd4) = uVar5;
    uVar22 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
              uVar16 >> 0x18) << uVar22) >> (0x20U - (iVar6 + 1) & 0xff);
  }
  else {
    uVar23 = *puVar19;
    uVar24 = iVar6 - 0xf;
    uVar16 = uVar10 + 0x10;
    if (uVar5 <= uVar10 + 0x10) {
      uVar16 = uVar5;
    }
    *(uint *)(iVar14 + 0xd4) = uVar16;
    uVar10 = *(uint *)((int)puVar15 + (uVar16 >> 3));
    if (uVar16 + uVar24 <= uVar5) {
      uVar5 = uVar16 + uVar24;
    }
    *(uint *)(iVar14 + 0xd4) = uVar5;
    uVar22 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << (uVar16 & 7)) >> (0x20 - uVar24 & 0xff) |
             (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
               uVar23 >> 0x18) << uVar22) >> 0x10) << (uVar24 & 0xff);
  }
  uVar16 = *param_2;
  uVar22 = uVar22 - 1;
  uVar10 = uVar16;
  if (uVar16 < 0x10) {
    uVar10 = uVar22;
  }
  if (0xf < uVar10) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Too many refs in a short term RPS.\n");
    return 0xbebbb1b7;
  }
  uVar10 = 0;
  param_2[1] = uVar16 + uVar22;
  if (uVar16 + uVar22 != 0) {
    if (uVar16 != 0) {
      uVar16 = *(uint *)(iVar14 + 0xd4);
      iVar6 = (int)param_2 + 0x87;
      puVar19 = param_2 + 1;
LAB_001c7978:
      do {
        uVar23 = *(uint *)((int)puVar15 + (uVar16 >> 3));
        uVar5 = uVar16 + 0x10;
        if (local_38 <= uVar16 + 0x10) {
          uVar5 = local_38;
        }
        iVar9 = *(int *)(iVar14 + 0xd4);
        uVar27 = *(uint *)((int)puVar15 + (uVar5 >> 3));
        uVar24 = *(uint *)(iVar14 + 0xdc);
        iVar11 = LZCOUNT((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                          (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar16 & 7) &
                         0xffff0000 |
                         ((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                           (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar5 & 7)) >> 0x10 |
                         1);
        if (iVar11 < -iVar9) {
          uVar5 = 0;
          uVar16 = 0;
          *(undefined4 *)(iVar14 + 0xd4) = 0;
          puVar21 = puVar15;
          if (iVar11 + 1U < 0x1a) goto LAB_001c79ec;
LAB_001c7d34:
          uVar25 = *puVar21;
          uVar27 = iVar11 - 0xf;
          uVar23 = uVar16 + 0x10;
          if (uVar24 <= uVar16 + 0x10) {
            uVar23 = uVar24;
          }
          *(uint *)(iVar14 + 0xd4) = uVar23;
          uVar20 = *(uint *)((int)puVar15 + (uVar23 >> 3));
          uVar16 = uVar23 + uVar27;
          if (uVar24 <= uVar23 + uVar27) {
            uVar16 = uVar24;
          }
          *(uint *)(iVar14 + 0xd4) = uVar16;
          uVar5 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                   uVar20 >> 0x18) << (uVar23 & 7)) >> (0x20 - uVar27 & 0xff) |
                  (((uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
                    uVar25 >> 0x18) << uVar5) >> 0x10) << (uVar27 & 0xff);
        }
        else {
          iVar17 = uVar24 - iVar9;
          if (iVar11 < iVar17) {
            iVar17 = iVar11;
          }
          uVar16 = iVar9 + iVar17;
          uVar5 = uVar16 & 7;
          *(uint *)(iVar14 + 0xd4) = uVar16;
          puVar21 = (uint *)((int)puVar15 + (uVar16 >> 3));
          if (0x19 < iVar11 + 1U) goto LAB_001c7d34;
LAB_001c79ec:
          uVar23 = *puVar21;
          uVar16 = iVar11 + 1 + uVar16;
          if (uVar24 <= uVar16) {
            uVar16 = uVar24;
          }
          *(uint *)(iVar14 + 0xd4) = uVar16;
          uVar5 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                   uVar23 >> 0x18) << uVar5) >> (0x20U - (iVar11 + 1) & 0xff);
        }
        uVar10 = uVar10 - uVar5;
        puVar19 = puVar19 + 1;
        *puVar19 = uVar10;
        uVar3 = (undefined1)
                (((uint)*(byte *)((int)puVar15 + (uVar16 >> 3)) << (uVar16 & 7) & 0xff) >> 7);
        if ((int)uVar24 <= (int)uVar16) {
          *(uint *)(iVar14 + 0xd4) = uVar16;
          iVar9 = iVar6 + -0x86;
          *(undefined1 *)(iVar6 + 1) = uVar3;
          iVar6 = iVar6 + 1;
          if (*param_2 <= (uint)(iVar9 - (int)param_2)) break;
          goto LAB_001c7978;
        }
        uVar16 = uVar16 + 1;
        iVar9 = iVar6 + -0x86;
        *(uint *)(iVar14 + 0xd4) = uVar16;
        *(undefined1 *)(iVar6 + 1) = uVar3;
        iVar6 = iVar6 + 1;
      } while ((uint)(iVar9 - (int)param_2) < *param_2);
    }
    if (uVar22 != 0) {
      uVar5 = 0;
      uVar10 = *(uint *)(iVar14 + 0xd4);
      uVar16 = 0;
      do {
        while( true ) {
          uVar24 = *(uint *)((int)puVar15 + (uVar10 >> 3));
          uVar23 = uVar10 + 0x10;
          if (local_38 <= uVar10 + 0x10) {
            uVar23 = local_38;
          }
          uVar27 = *(uint *)((int)puVar15 + (uVar23 >> 3));
          uVar25 = *(uint *)(iVar14 + 0xdc);
          iVar6 = uVar25 - uVar10;
          iVar9 = LZCOUNT((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                           (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar10 & 7) &
                          0xffff0000 |
                          ((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                            (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar23 & 7)) >> 0x10
                          | 1);
          if (iVar9 < (int)-uVar10) {
            uVar24 = 0;
            uVar23 = 0;
            puVar19 = puVar15;
          }
          else {
            if (iVar9 < iVar6) {
              iVar6 = iVar9;
            }
            uVar23 = uVar10 + iVar6;
            uVar24 = uVar23 & 7;
            puVar19 = (uint *)((int)puVar15 + (uVar23 >> 3));
          }
          uVar20 = iVar9 - 0xf;
          uVar27 = iVar9 + 1;
          *(uint *)(iVar14 + 0xd4) = uVar23;
          if (uVar27 < 0x1a) {
            uVar20 = *puVar19;
            uVar10 = uVar23 + uVar27;
            if (uVar25 <= uVar23 + uVar27) {
              uVar10 = uVar25;
            }
            *(uint *)(iVar14 + 0xd4) = uVar10;
            uVar23 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8
                      | uVar20 >> 0x18) << uVar24) >> (0x20 - uVar27 & 0xff);
          }
          else {
            uVar7 = *puVar19;
            uVar27 = uVar23 + 0x10;
            if (uVar25 <= uVar23 + 0x10) {
              uVar27 = uVar25;
            }
            *(uint *)(iVar14 + 0xd4) = uVar27;
            uVar23 = *(uint *)((int)puVar15 + (uVar27 >> 3));
            uVar10 = uVar20 + uVar27;
            if (uVar25 <= uVar20 + uVar27) {
              uVar10 = uVar25;
            }
            *(uint *)(iVar14 + 0xd4) = uVar10;
            uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                      | uVar23 >> 0x18) << (uVar27 & 7)) >> (0x20 - uVar20 & 0xff) |
                     (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << uVar24) >> 0x10) << (uVar20 & 0xff);
          }
          uVar5 = uVar5 + uVar23;
          iVar6 = uVar16 + *param_2;
          uVar16 = uVar16 + 1;
          param_2[iVar6 + 2] = uVar5;
          uVar3 = (undefined1)
                  (((uint)*(byte *)((int)puVar15 + (uVar10 >> 3)) << (uVar10 & 7) & 0xff) >> 7);
          if ((int)uVar25 <= (int)uVar10) break;
          uVar10 = uVar10 + 1;
          *(uint *)(iVar14 + 0xd4) = uVar10;
          *(undefined1 *)((int)param_2 + iVar6 + 0x88) = uVar3;
          if (uVar16 == uVar22) {
            return 0;
          }
        }
        *(uint *)(iVar14 + 0xd4) = uVar10;
        *(undefined1 *)((int)param_2 + iVar6 + 0x88) = uVar3;
      } while (uVar16 != uVar22);
    }
  }
  return 0;
}
