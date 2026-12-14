// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 BKV_JumpToBlock、BKV_Scan16Single、L2CA_GetInfoReq、FUN_0027008c、FUN_0026fd14，操作全局量 LAB_00270ac6、LAB_00270b66，根据条件分支处理，包含循环遍历。
// 名称：FUN_00270a2c
// 地址：0x270a2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00270a2c(int param_1)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  void *__s;
  short sVar10;
  ushort uVar11;
  ushort *puVar12;
  byte bVar13;
  char cVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ushort *puVar19;
  char cVar20;
  uint uVar21;
  bool bVar22;
  ushort local_74 [6];
  ushort local_68;
  ushort local_66;
  undefined1 *local_64;
  byte *local_60;
  byte local_5c;
  int local_58;
  ushort local_54;
  int local_50;
  undefined2 local_4c;
  ushort local_44;
  ushort local_42;
  uint local_40;
  byte *local_3c;
  byte local_38;
  ushort local_30;
  int local_2c;

  uVar6 = *(ushort *)(param_1 + 4);
  uVar7 = (uint)uVar6;
  local_2c = __stack_chk_guard;
  if ((-1 < (int)(uVar7 << 0x15)) && ((int)(uVar7 << 0x1d) < 0)) {
    uVar17 = uVar7 & 8;
    if ((uVar6 & 8) == 0) {
      local_50 = *(int *)(param_1 + 0x34);
      local_4c = *(undefined2 *)(param_1 + 0x38);
      *(ushort *)(param_1 + 4) = uVar6 | 8;
      do {
        uVar17 = uVar17 + 1 & 0xffff;
        iVar8 = BKV_JumpToBlock(&local_50,uVar17);
        if (iVar8 == 0) {
          uVar6 = *(ushort *)(param_1 + 4) | 0x10;
          uVar7 = (uint)uVar6;
          *(ushort *)(param_1 + 4) = uVar6;
          goto LAB_00270ac6;
        }
        iVar8 = BKV_Scan16Single(&local_50,0x12,local_74);
      } while ((iVar8 == 0) || ((local_74[0] >> 8 == 0 && ((local_74[0] & 0x18) == 0))));
      L2CA_GetInfoReq(param_1 + 0x10,*(undefined2 *)(param_1 + 6),2,*(undefined2 *)(param_1 + 8),0);
    }
    else {
LAB_00270ac6:
      if ((uVar7 & 0x30) == 0x10) {
        uVar6 = *(ushort *)(param_1 + 0x3c);
        if ((uVar6 <= *(ushort *)(param_1 + 0x3a)) && (-1 < (int)(uVar7 << 0x15))) {
          do {
            iVar8 = FUN_0027008c(param_1,uVar6,1,local_74,&local_50);
            if (iVar8 == 0) {
              uVar15 = *(ushort *)(param_1 + 0x3a);
              sVar10 = uVar15 + 1;
            }
            else {
              puVar19 = *(ushort **)(param_1 + 0x28);
              if (*(ushort **)(param_1 + 0x28) == (ushort *)0x0) {
                puVar19 = (ushort *)&local_50;
              }
              iVar8 = FUN_0026fd14(&local_50,8);
              if (iVar8 != 0) {
                if ((int)((uint)*(ushort *)(param_1 + 0x24) << 0x1c) < 0) {
                  uVar7 = 0;
                  uVar17 = uVar7;
                }
                else {
                  iVar8 = FUN_0026fd14(puVar19,8);
                  uVar7 = 0;
                  uVar17 = 0;
                  if (iVar8 != 0) {
                    if (puVar19 == (ushort *)&local_50) {
                      uVar7 = 1;
                      uVar17 = 0xff;
                    }
                    else {
                      uVar17 = (uint)**(byte **)(puVar19 + 10);
                      uVar7 = (uint)(uVar17 == 0xff);
                    }
                  }
                }
                pbVar4 = local_3c;
                pbVar2 = local_60;
                uVar6 = *(ushort *)(param_1 + 0x1c) & 8;
                uVar15 = *(ushort *)(param_1 + 0x1c) & 0x10;
                uVar21 = (uint)*local_3c;
                if (uVar6 == 0) {
                  uVar16 = 0;
                }
                else {
                  uVar16 = 3;
                }
                if (uVar15 == 0) {
                  uVar18 = 0;
                }
                else {
                  uVar18 = 4;
                }
                if (uVar17 == uVar21) {
                  uVar7 = 1;
                }
                if (uVar7 != 0) {
                  uVar7 = uVar21 & (uVar18 | uVar16);
                  bVar13 = (byte)uVar7;
                  if (uVar21 != uVar7) goto LAB_00270b66;
                  if (uVar7 == 0) {
LAB_00270fee:
                    CsrPmemFree(local_60);
                    CsrPmemFree(local_3c);
                    uVar7 = local_74[0] & 0xfffffff7;
                    local_74[0] = (ushort)uVar7;
                    local_60 = (byte *)0x0;
                    local_3c = (byte *)0x0;
                    goto LAB_00270bf6;
                  }
LAB_00270e98:
                  uVar7 = (uint)local_74[0];
                  local_74[0] = local_74[0] | 8;
                  *local_60 = bVar13;
                  iVar8 = FUN_0026fd14(puVar19);
                  uVar15 = local_30;
                  pbVar5 = local_3c;
                  uVar6 = local_54;
                  pbVar3 = local_60;
                  bVar22 = false;
                  if (iVar8 != 0) {
                    bVar22 = **(char **)(puVar19 + 10) == '\x04';
                  }
                  pbVar2[2] = pbVar4[2];
                  *(undefined2 *)(local_60 + 8) = *(undefined2 *)(local_3c + 8);
                  if (((0x3f < local_54) && (0x3f < local_30)) &&
                     (((int)((uint)*(ushort *)(param_1 + 0x24) << 0x19) < 0 ||
                      (-1 < (int)((uint)*(ushort *)(param_1 + 0x1c) << 0x17))))) goto LAB_00270b88;
                  if (bVar22) {
LAB_002710da:
                    uVar11 = uVar15;
                    if (uVar15 < uVar6) {
LAB_002710e4:
                      if (uVar6 < uVar11) goto LAB_0027109e;
                    }
                  }
                  else {
                    if ((int)((uint)*puVar19 << 0x19) < 0) {
                      uVar11 = puVar19[0x10];
                    }
                    else {
                      iVar8 = FUN_0026fd14(puVar19,8);
                      if (iVar8 == 0) goto LAB_002710da;
                      uVar11 = (ushort)*(byte *)(*(int *)(puVar19 + 10) + 1);
                    }
                    if (uVar15 < uVar6) {
                      if (uVar15 <= uVar11) goto LAB_002710e4;
LAB_0027109a:
                      local_54 = uVar15;
                    }
                    else if (uVar6 <= uVar11) {
                      if (uVar11 <= uVar15) goto LAB_00270f0e;
                      goto LAB_0027109a;
                    }
LAB_0027109e:
                    if (*pbVar5 != 3) goto LAB_00270b88;
                    local_54 = uVar15;
                    uVar11 = local_54;
                  }
LAB_00270f0e:
                  local_54 = uVar11;
                  if (local_54 < 0x41) {
                    pbVar3[1] = (byte)local_54;
                    uVar7 = (uint)local_74[0];
                  }
                  else {
                    uVar7 = uVar7 | 0x48;
                    pbVar3[1] = 0x3f;
                    local_74[0] = (ushort)uVar7;
                  }
                  goto LAB_00270bf6;
                }
LAB_00270b66:
                if (1 < (uVar17 - 1 & 0xff)) {
                  uVar16 = (uint)*local_60 | 1 << uVar21 & 0xffU;
                  uVar7 = uVar16;
                  if (uVar17 == 0xff) {
LAB_00270f5e:
                    if (uVar7 != 0) {
LAB_00270f64:
                      if ((int)(uVar7 << 0x1f) < 0) {
                        *local_3c = 0;
                        bVar13 = *local_3c;
                      }
                      else if (((uint)(uVar6 != 0) & uVar7 >> 3) == 0) {
                        if (((uint)(uVar15 != 0) & uVar7 >> 4) == 0) goto LAB_00270b88;
                        *local_3c = 4;
                        bVar13 = *local_3c;
                      }
                      else {
                        *local_3c = 3;
                        bVar13 = *local_3c;
                      }
                      if (bVar13 != 0) goto LAB_00270e98;
                      goto LAB_00270fee;
                    }
                  }
                  else if (uVar17 < uVar21) {
                    uVar7 = uVar16 & 1 << uVar17;
                    if (uVar7 == 0) {
                      uVar7 = uVar16 & ~(0xff << uVar17);
                      goto LAB_00270f5e;
                    }
                    goto LAB_00270f64;
                  }
                }
                goto LAB_00270b88;
              }
              iVar8 = FUN_0026fd14(puVar19,8);
              if (iVar8 != 0) goto LAB_00270b88;
              uVar7 = (uint)local_74[0];
LAB_00270bf6:
              if ((int)(uVar7 << 0x1c) < 0) {
                local_74[0] = (ushort)uVar7;
                if (local_60 != (byte *)0x0) {
                  bVar13 = *local_60;
                  uVar6 = (ushort)uVar7;
                  goto LAB_00270c02;
                }
LAB_00270c0a:
                local_74[0] = local_74[0] & 0xffef;
                local_38 = 0;
              }
              else {
                iVar8 = CIDME_GetCidcb(*(undefined2 *)(param_1 + 8));
                if (((iVar8 == 0) || (*(char *)(iVar8 + 0x2d) == '\0')) ||
                   (*(int *)(iVar8 + 0x34) == 0)) goto LAB_00270c0a;
                bVar13 = *(byte *)(*(int *)(iVar8 + 0x34) + 2);
                uVar6 = local_74[0];
LAB_00270c02:
                local_74[0] = uVar6;
                if ((1 < bVar13 - 3) || (-1 < (int)((uint)*(ushort *)(param_1 + 0x1c) << 0x1a)))
                goto LAB_00270c0a;
                puVar12 = *(ushort **)(param_1 + 0x28);
                local_74[0] = uVar6 | 0x10;
                if ((puVar12 != (ushort *)0x0) &&
                   (((int)((uint)*puVar12 << 0x1b) < 0 && ((byte)puVar12[0xc] == local_38)))) {
                  local_74[0] = uVar6 & 0xffef;
                  local_38 = 1;
                }
              }
              local_5c = local_38;
              iVar8 = FUN_0026fd14(&local_50,4);
              if ((iVar8 == 0) || ((int)((uint)*(ushort *)(param_1 + 0x24) << 0x1d) < 0)) {
                iVar8 = FUN_0026fd14(puVar19,4);
                if (iVar8 != 0) goto LAB_00270b88;
              }
              else {
                iVar8 = FUN_0026fd14(puVar19,4);
                uVar7 = local_40;
                puVar1 = local_64;
                if (iVar8 == 0) {
                  bVar22 = true;
                  cVar14 = '\x01';
                  cVar20 = *(char *)(local_40 + 1);
                }
                else {
                  cVar14 = *(char *)(*(int *)(puVar19 + 8) + 1);
                  cVar20 = *(char *)(local_40 + 1);
                  if (cVar14 == '\x02' && cVar20 == '\x01') goto LAB_00270b88;
                  bVar22 = cVar14 == '\x01';
                }
                if (cVar20 != '\x02') {
                  bVar22 = false;
                }
                if (bVar22) goto LAB_00270b88;
                uVar17 = (uint)(cVar14 != '\x01' || cVar20 != '\x01');
                if (local_64[1] != '\0') {
                  uVar17 = 1;
                }
                if (uVar17 == 0) {
                  CsrPmemFree(local_64);
                  CsrPmemFree(local_40);
                  local_40 = uVar17;
                  local_64 = (undefined1 *)0x0;
                  goto LAB_00270d32;
                }
                local_74[0] = local_74[0] | 4;
                local_64[1] = cVar20;
                *local_64 = 0;
                iVar8 = FUN_0026fd14(puVar19);
                uVar21 = *(uint *)(uVar7 + 4);
                uVar17 = uVar21;
                if (iVar8 != 0) {
                  uVar16 = *(uint *)(puVar1 + 4);
                  if (*(int *)(puVar19 + 8) != -4) {
                    uVar17 = *(uint *)(*(int *)(puVar19 + 8) + 4);
                    if (uVar21 < uVar16) {
                      if (uVar17 < uVar21) {
LAB_00271158:
                        *(uint *)(puVar1 + 4) = uVar21;
                      }
                      else if (uVar17 <= uVar16) goto LAB_00270cb6;
                    }
                    else if (uVar16 <= uVar17) {
                      if (uVar21 < uVar17) goto LAB_00271158;
                      goto LAB_00270cb6;
                    }
                    goto LAB_00270b88;
                  }
                }
LAB_00270cb6:
                *(uint *)(puVar1 + 4) = uVar17;
                uVar17 = *(uint *)(uVar7 + 8);
                if (iVar8 == 0) {
                  uVar21 = *(uint *)(puVar1 + 8);
LAB_00270cc8:
                  uVar16 = uVar17;
                  if (uVar17 < uVar21) {
LAB_00271150:
                    if (uVar21 < uVar16) goto LAB_00270b88;
                  }
                }
                else {
                  uVar21 = *(uint *)(puVar1 + 8);
                  if (*(int *)(puVar19 + 8) == -8) goto LAB_00270cc8;
                  uVar16 = *(uint *)(*(int *)(puVar19 + 8) + 8);
                  if (uVar17 < uVar21) {
                    if (uVar16 < uVar17) {
LAB_00271146:
                      *(uint *)(puVar1 + 8) = uVar17;
                      goto LAB_00270b88;
                    }
                    goto LAB_00271150;
                  }
                  if (uVar16 < uVar21) goto LAB_00270b88;
                  if (uVar17 < uVar16) goto LAB_00271146;
                }
                *(uint *)(puVar1 + 8) = uVar16;
                uVar17 = *(uint *)(uVar7 + 0xc);
                if (iVar8 == 0) {
                  uVar21 = *(uint *)(puVar1 + 0xc);
joined_r0x00271016:
                  uVar16 = uVar17;
                  if (uVar17 < uVar21) goto LAB_0027101c;
LAB_00270ce8:
                  *(uint *)(puVar1 + 0xc) = uVar16;
                }
                else {
                  uVar21 = *(uint *)(puVar1 + 0xc);
                  if (*(int *)(puVar19 + 8) == -0xc) goto joined_r0x00271016;
                  uVar16 = *(uint *)(*(int *)(puVar19 + 8) + 0xc);
                  if (uVar21 <= uVar17) {
                    if (uVar16 < uVar21) goto LAB_00270b88;
                    if (uVar17 < uVar16) goto LAB_002711bc;
                    goto LAB_00270ce8;
                  }
                  if (uVar16 < uVar17) {
LAB_002711bc:
                    *(uint *)(puVar1 + 0xc) = uVar17;
                    goto LAB_00270b88;
                  }
LAB_0027101c:
                  if (uVar21 < uVar16) goto LAB_00270b88;
                  *(uint *)(puVar1 + 0xc) = uVar16;
                }
                uVar17 = *(uint *)(uVar7 + 0x10);
                if (iVar8 == 0) {
                  uVar21 = *(uint *)(puVar1 + 0x10);
LAB_00270cfa:
                  uVar16 = uVar17;
                  if (uVar21 <= uVar17) goto LAB_00270d04;
LAB_0027121c:
                  if (uVar21 < uVar16) goto LAB_00270b88;
                  *(uint *)(puVar1 + 0x10) = uVar16;
                }
                else {
                  uVar21 = *(uint *)(puVar1 + 0x10);
                  if (*(int *)(puVar19 + 8) == -0x10) goto LAB_00270cfa;
                  uVar16 = *(uint *)(*(int *)(puVar19 + 8) + 0x10);
                  if (uVar17 < uVar21) {
                    if (uVar16 < uVar17) {
LAB_0027122a:
                      *(uint *)(puVar1 + 0x10) = uVar17;
                      goto LAB_00270b88;
                    }
                    goto LAB_0027121c;
                  }
                  if (uVar16 < uVar21) goto LAB_00270b88;
                  if (uVar17 < uVar16) goto LAB_0027122a;
LAB_00270d04:
                  *(uint *)(puVar1 + 0x10) = uVar16;
                }
                uVar7 = *(uint *)(uVar7 + 0x14);
                if (iVar8 == 0) {
                  uVar17 = *(uint *)(puVar1 + 0x14);
LAB_00270d16:
                  uVar21 = uVar7;
                  if (uVar7 < uVar17) {
LAB_0027125a:
                    if (uVar17 < uVar21) goto LAB_00270b88;
                  }
                }
                else {
                  uVar17 = *(uint *)(puVar1 + 0x14);
                  if (*(int *)(puVar19 + 8) == -0x14) goto LAB_00270d16;
                  uVar21 = *(uint *)(*(int *)(puVar19 + 8) + 0x14);
                  if (uVar7 < uVar17) {
                    if (uVar21 < uVar7) {
LAB_00271250:
                      *(uint *)(puVar1 + 0x14) = uVar7;
                      goto LAB_00270b88;
                    }
                    goto LAB_0027125a;
                  }
                  if (uVar21 < uVar17) goto LAB_00270b88;
                  if (uVar7 < uVar21) goto LAB_00271250;
                }
                *(uint *)(puVar1 + 0x14) = uVar21;
              }
LAB_00270d32:
              if ((int)((uint)*(ushort *)(param_1 + 0x24) << 0x1f) < 0) {
LAB_00270d60:
                uVar7 = (uint)local_74[0];
              }
              else if ((int)((uint)*puVar19 << 0x1f) < 0) {
                if (local_44 < puVar19[6]) goto LAB_00270b88;
                local_74[0] = local_74[0] | 1;
                uVar7 = (uint)local_74[0];
                local_68 = puVar19[6];
              }
              else {
                if (-1 < local_50 << 0x1f) goto LAB_00270d60;
                local_74[0] = local_74[0] | 1;
                uVar7 = (uint)local_74[0];
                local_68 = local_44;
              }
              if (((int)((uint)*(ushort *)(param_1 + 0x24) << 0x1e) < 0) ||
                 ((int)(uVar7 << 0x1a) < 0)) {
LAB_00270dbc:
                puVar19 = *(ushort **)(param_1 + 0x30);
                uVar7 = uVar7 | (*(ushort *)(param_1 + 0x42) & 7) << 0xd;
                local_74[0] = (ushort)uVar7;
                if (puVar19 == (ushort *)0x0) {
                  __s = (void *)CsrPmemAlloc(0x24);
                  puVar19 = memset(__s,0,0x24);
                  uVar7 = (uint)local_74[0];
                  *(ushort **)(param_1 + 0x30) = puVar19;
                }
                pbVar2 = local_60;
                uVar6 = *puVar19;
                if ((int)(uVar7 << 0x1e) < 0) {
                  uVar6 = uVar6 | 2;
                  uVar15 = local_66;
                }
                else {
                  uVar15 = 0xffff;
                }
                puVar19[7] = uVar15;
                if (((int)(uVar7 << 0x1d) < 0) && (local_64 != (undefined1 *)0x0)) {
                  uVar6 = uVar6 | 4;
                  CsrPmemFree(*(undefined4 *)(puVar19 + 8));
                  uVar9 = CsrMemDup(local_64,0x18);
                  *(undefined4 *)(puVar19 + 8) = uVar9;
                }
                if (((int)(uVar7 << 0x1a) < 0) && (local_58 != 0)) {
                  uVar6 = uVar6 | 0x20;
                  CsrPmemFree(*(undefined4 *)(puVar19 + 0xe));
                  uVar9 = CsrMemDup(local_58,0x10);
                  *(undefined4 *)(puVar19 + 0xe) = uVar9;
                }
                if ((pbVar2 == (byte *)0x0) || (*pbVar2 == 0)) {
                  *(undefined1 *)(puVar19 + 0xc) = 0;
                  uVar6 = uVar6 & 0xffef;
                }
                else {
                  if ((int)(uVar7 << 0x1b) < 0) {
                    bVar13 = (byte)puVar19[0xc] | local_5c;
                  }
                  else {
                    bVar13 = 1;
                  }
                  uVar6 = uVar6 | 0x10;
                  *(byte *)(puVar19 + 0xc) = bVar13;
                }
                *puVar19 = uVar6;
                L2CA_FreeConfigPtrs(&local_50);
                L2CA_ConfigReqCs(*(undefined2 *)(param_1 + 8),local_74);
                uVar6 = *(ushort *)(param_1 + 4) | 0x20;
                uVar7 = (uint)uVar6;
                *(ushort *)(param_1 + 4) = uVar6;
                break;
              }
              if (local_50 << 0x1e < 0) {
                uVar7 = uVar7 | 2;
                local_74[0] = (ushort)uVar7;
                if (-1 < (int)((uint)*puVar19 << 0x1e)) {
                  uVar6 = local_42;
                  if (local_42 < local_66) {
LAB_0027116c:
                    if (local_66 < uVar6) goto LAB_00270b88;
                  }
LAB_00270da0:
                  local_66 = uVar6;
                  goto LAB_00270dbc;
                }
                uVar6 = puVar19[7];
                if (local_42 < local_66) {
                  if (local_42 <= uVar6) goto LAB_0027116c;
                }
                else {
                  if (uVar6 < local_66) goto LAB_00270b88;
                  if (uVar6 <= local_42) goto LAB_00270da0;
                }
                local_66 = local_42;
              }
              else if ((-1 < (int)((uint)*puVar19 << 0x1e)) || (puVar19[7] == 0xffff))
              goto LAB_00270dbc;
LAB_00270b88:
              L2CA_FreeConfigPtrs(local_74);
              L2CA_FreeConfigPtrs(&local_50);
              uVar15 = *(ushort *)(param_1 + 0x3a);
              sVar10 = *(short *)(param_1 + 0x3c);
            }
            uVar6 = sVar10 + 1;
            *(undefined1 *)(param_1 + 0x3e) = 5;
            *(ushort *)(param_1 + 0x3c) = uVar6;
            *(undefined2 *)(param_1 + 0x40) = 0xffff;
            if (uVar15 < uVar6) {
              uVar7 = (uint)*(ushort *)(param_1 + 4);
              break;
            }
            uVar7 = (uint)*(ushort *)(param_1 + 4);
          } while (-1 < (int)(uVar7 << 0x15));
        }
        if ((-1 < (int)(uVar7 << 0x1a)) ||
           (cVar14 = *(char *)(param_1 + 0x3e) + -1, *(char *)(param_1 + 0x3e) = cVar14,
           cVar14 == '\0')) {
          FUN_00270888(param_1,0x819);
          uVar9 = 0;
          goto LAB_00270aac;
        }
      }
    }
  }
  uVar9 = 1;
LAB_00270aac:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
