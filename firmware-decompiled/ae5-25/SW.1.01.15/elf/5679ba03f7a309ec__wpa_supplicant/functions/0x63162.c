// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00062e44、FUN_00062e5c、FUN_0001eb52、FUN_00044ac8、FUN_000204c8，使用字符串 "HS 2.0: Parsing OSU Providers list from %02x:…"，并访问全局量 LAB_000631f6，根据条件分支处理。
// 名称：FUN_00063162
// 地址：0x63162
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00063162(int param_1)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint __n;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte bVar12;
  ushort *puVar13;
  int *piVar14;
  int iVar15;
  byte *pbVar16;
  void *__s;
  ushort *puVar17;
  ushort *puVar18;
  byte bVar19;
  ushort *puVar20;
  uint uVar21;
  byte *pbVar22;
  int *piVar23;
  size_t local_68;
  void *local_60;
  undefined1 auStack_50 [20];
  int local_3c;

  FUN_00062e44();
  piVar14 = *(int **)(param_1 + 0x178);
  do {
    if (piVar14 == (int *)(param_1 + 0x178)) {
      *(byte *)(param_1 + 0xd19) = *(byte *)(param_1 + 0xd19) | 1;
      FUN_00062e5c(param_1);
      return;
    }
    if ((piVar14[0x20] != 0) && (iVar15 = *(int *)(piVar14[0x20] + 0x44), iVar15 != 0)) {
      iVar2 = FUN_0001eb52(piVar14,0x30);
      if ((iVar2 == 0) ||
         ((iVar2 = FUN_00044ac8(iVar2,*(byte *)(iVar2 + 1) + 2,auStack_50), iVar2 != 0 ||
          (-1 < local_3c << 0x10)))) {
        local_68 = 0;
        local_60 = (void *)0x0;
      }
      else {
        local_60 = piVar14 + 0xb;
        local_68 = (size_t)*(byte *)(piVar14 + 0x13);
      }
      uVar4 = (uint)*(byte *)((int)piVar14 + 0x25);
      uVar5 = (uint)*(byte *)(piVar14 + 9);
      uVar6 = (uint)*(byte *)((int)piVar14 + 0x23);
      uVar7 = (uint)*(byte *)((int)piVar14 + 0x22);
      FUN_000204c8(2,"HS 2.0: Parsing OSU Providers list from %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(piVar14 + 8),*(undefined1 *)((int)piVar14 + 0x21),uVar7,uVar6,
                   uVar5,uVar4);
      FUN_00020888(2,"HS 2.0: OSU Providers list",*(undefined4 *)(iVar15 + 8),
                   *(undefined4 *)(iVar15 + 4));
      iVar2 = *(int *)(iVar15 + 4);
      if (0 < iVar2) {
        pbVar11 = *(byte **)(iVar15 + 8);
        bVar19 = *pbVar11;
        __n = (uint)bVar19;
        if ((int)__n < iVar2) {
          pbVar9 = pbVar11 + 1;
          if (__n < 0x21) {
            puVar13 = (ushort *)(pbVar11 + iVar2);
            if ((int)puVar13 - (int)(pbVar9 + __n) < 1) {
              pcVar8 = "HS 2.0: Not enough room for Number of OSU Providers";
              goto LAB_000631f6;
            }
            bVar12 = pbVar9[__n];
            FUN_000204c8(2,"HS 2.0: Number of OSU Providers: %u",bVar12,bVar12,uVar7,uVar6,uVar5,
                         uVar4);
            puVar17 = (ushort *)(pbVar9 + __n + 1);
            while ((puVar18 = puVar17, 2 < (int)puVar13 - (int)puVar17 && (bVar12 != 0))) {
              puVar18 = puVar17 + 1;
              bVar12 = bVar12 - 1;
              uVar21 = (uint)*puVar17;
              if ((uint)((int)puVar13 - (int)puVar18) < uVar21) break;
              puVar20 = (ushort *)((int)puVar18 + uVar21);
              FUN_00020888(2,"HS 2.0: Parsing OSU Provider",puVar18,uVar21);
              uVar10 = *(int *)(param_1 + 0xd30) + 1;
              if (((int)((ulonglong)uVar10 * 0x2c10 >> 0x20) == 0) &&
                 (pvVar3 = realloc(*(void **)(param_1 + 0xd2c),uVar10 * 0x2c10),
                 pvVar3 != (void *)0x0)) {
                *(void **)(param_1 + 0xd2c) = pvVar3;
                iVar15 = *(int *)(param_1 + 0xd30) * 0x2c10;
                __s = (void *)((int)pvVar3 + iVar15);
                memset(__s,0,0x2c10);
                *(int *)((int)pvVar3 + iVar15) = piVar14[8];
                *(undefined2 *)((int)__s + 4) = *(undefined2 *)(piVar14 + 9);
                memcpy((void *)((int)__s + 6),pbVar9,__n);
                *(byte *)((int)__s + 0x26) = bVar19;
                if (local_60 != (void *)0x0) {
                  memcpy((void *)((int)__s + 0x27),local_60,local_68);
                }
                *(char *)((int)__s + 0x47) = (char)local_68;
                if (uVar21 < 2) {
                  pcVar8 = "HS 2.0: Not enough room for OSU Friendly Name Length";
                }
                else {
                  puVar18 = puVar17 + 2;
                  if ((int)(uVar21 - 2) < (int)(uint)puVar17[1]) {
                    pcVar8 = "HS 2.0: Not enough room for OSU Friendly Name Duples";
                  }
                  else {
                    pbVar11 = (byte *)((int)puVar18 + (uint)puVar17[1]);
                    while( true ) {
                      if (((int)pbVar11 - (int)puVar18 < 4) ||
                         (uVar21 = *(uint *)((int)__s + 0xd58), 9 < uVar21)) goto LAB_000633c8;
                      uVar10 = (uint)(byte)*puVar18;
                      if ((int)pbVar11 - (int)puVar18 <= (int)uVar10) break;
                      if (uVar10 < 3) {
                        pcVar8 = "Invalid OSU Friendly Name (no room for language)";
                        goto LAB_000633c2;
                      }
                      *(uint *)((int)__s + 0xd58) = uVar21 + 1;
                      iVar15 = uVar21 * 0x101;
                      puVar17 = puVar18 + 2;
                      *(undefined2 *)((int)__s + iVar15 + 0x34c) = *(undefined2 *)((int)puVar18 + 1)
                      ;
                      uVar21 = uVar10 - 3 & 0xff;
                      pbVar16 = (byte *)((int)puVar18 + 3);
                      puVar18 = (ushort *)((int)puVar17 + uVar21);
                      *(byte *)((int)__s + iVar15 + 0x34e) = *pbVar16;
                      memcpy((void *)(iVar15 + 0x350 + (int)__s),puVar17,uVar21);
                    }
                    pcVar8 = "Invalid OSU Friendly Name";
LAB_000633c2:
                    FUN_000204c8(2,pcVar8);
LAB_000633c8:
                    if ((int)puVar20 - (int)pbVar11 < 1) {
                      pcVar8 = "HS 2.0: Not enough room for OSU Server URI length";
                    }
                    else {
                      pbVar16 = pbVar11 + 1;
                      uVar21 = (uint)*pbVar11;
                      if ((int)puVar20 - (int)pbVar16 < (int)uVar21) {
                        pcVar8 = "HS 2.0: Not enough room for OSU Server URI";
                      }
                      else {
                        memcpy((void *)((int)__s + 0x48),pbVar16,uVar21);
                        pbVar11 = pbVar16 + uVar21;
                        if ((int)puVar20 - (int)pbVar11 < 1) {
                          pcVar8 = "HS 2.0: Not enough room for OSU Method list length";
                        }
                        else if ((int)(uint)pbVar16[uVar21] < (int)puVar20 - (int)pbVar11) {
                          iVar15 = pbVar16[uVar21] + 1;
                          pbVar22 = pbVar11 + iVar15;
                          pbVar16 = pbVar11;
                          while (pbVar16 = pbVar16 + 1, pbVar16 < pbVar22) {
                            if (*pbVar16 < 0x20) {
                              *(uint *)((int)__s + 0x148) =
                                   *(uint *)((int)__s + 0x148) | 1 << (uint)*pbVar16;
                            }
                          }
                          if ((int)puVar20 - (int)pbVar22 < 2) {
                            pcVar8 = "HS 2.0: Not enough room for Icons Available Length";
                          }
                          else {
                            pbVar16 = pbVar22 + 2;
                            if ((int)puVar20 - (int)pbVar16 <
                                (int)(uint)CONCAT11(pbVar22[1],pbVar11[iVar15])) {
                              pcVar8 = "HS 2.0: Not enough room for Icons Available";
                            }
                            else {
                              pbVar11 = pbVar16 + CONCAT11(pbVar22[1],pbVar11[iVar15]);
                              piVar23 = (int *)((int)__s + 0x2c0c);
                              for (; pbVar16 < pbVar11; pbVar16 = pbVar16 + uVar10) {
                                if ((int)pbVar11 - (int)pbVar16 < 9) {
                                  pcVar8 = "HS 2.0: Invalid Icon Metadata";
LAB_00063510:
                                  FUN_000204c8(2,pcVar8);
                                  break;
                                }
                                iVar15 = *piVar23 * 0x210;
                                *(undefined2 *)((int)__s + iVar15 + 0x176c) = *(undefined2 *)pbVar16
                                ;
                                *(undefined2 *)((int)__s + iVar15 + 0x176e) =
                                     *(undefined2 *)(pbVar16 + 2);
                                bVar1 = pbVar16[6];
                                *(undefined2 *)((int)__s + iVar15 + 6000) =
                                     *(undefined2 *)(pbVar16 + 4);
                                *(byte *)((int)__s + iVar15 + 0x1772) = bVar1;
                                pbVar22 = pbVar16 + 8;
                                uVar21 = (uint)pbVar16[7];
                                if ((int)pbVar11 - (int)pbVar22 < (int)uVar21) {
                                  pcVar8 = "HS 2.0: Not room for Icon Type";
                                  goto LAB_00063510;
                                }
                                memcpy((void *)(iVar15 + 0x1774 + (int)__s),pbVar22,uVar21);
                                if ((int)pbVar11 - (int)(pbVar22 + uVar21) < 1) {
                                  pcVar8 = "HS 2.0: Not room for Icon Filename length";
                                  goto LAB_00063510;
                                }
                                uVar10 = (uint)pbVar22[uVar21];
                                pbVar16 = pbVar22 + uVar21 + 1;
                                if ((int)pbVar11 - (int)pbVar16 < (int)uVar10) {
                                  pcVar8 = "HS 2.0: Not room for Icon Filename";
                                  goto LAB_00063510;
                                }
                                memcpy((void *)(iVar15 + 0x1874 + (int)__s),pbVar16,uVar10);
                                *piVar23 = *piVar23 + 1;
                              }
                              if (0 < (int)puVar20 - (int)pbVar11) {
                                pbVar16 = pbVar11 + 1;
                                uVar21 = (uint)*pbVar11;
                                if ((int)uVar21 <= (int)puVar20 - (int)pbVar16) {
                                  memcpy((void *)((int)__s + 0x14c),pbVar16,uVar21);
                                  pbVar11 = pbVar16 + uVar21;
                                  if ((int)puVar20 - (int)pbVar11 < 2) {
                                    pcVar8 =
                                    "HS 2.0: Not enough room for OSU Service Description Length";
                                  }
                                  else {
                                    pbVar22 = pbVar11 + 2;
                                    uVar21 = (uint)CONCAT11(pbVar11[1],pbVar16[uVar21]);
                                    if ((int)uVar21 <= (int)puVar20 - (int)pbVar22) {
                                      pbVar11 = pbVar22;
                                      while( true ) {
                                        if (((int)(pbVar22 + (uVar21 - (int)pbVar11)) < 4) ||
                                           (uVar4 = *(uint *)((int)__s + 0x1768), 9 < uVar4))
                                        goto LAB_00063642;
                                        pbVar16 = pbVar11 + 1;
                                        uVar5 = (uint)*pbVar11;
                                        if (((int)(pbVar22 + (uVar21 - (int)pbVar16)) < (int)uVar5)
                                           || (uVar5 < 3)) break;
                                        iVar15 = uVar4 * 0x101;
                                        *(uint *)((int)__s + 0x1768) = uVar4 + 1;
                                        *(undefined2 *)((int)__s + iVar15 + 0xd5c) =
                                             *(undefined2 *)pbVar16;
                                        *(byte *)((int)__s + iVar15 + 0xd5e) = pbVar11[3];
                                        memcpy((void *)(iVar15 + 0xd60 + (int)__s),pbVar11 + 4,
                                               uVar5 - 3);
                                        pbVar11 = pbVar16 + uVar5;
                                      }
                                      FUN_000204c8(2,"Invalid OSU Service Description");
LAB_00063642:
                                      uVar4 = (uint)*(byte *)((int)piVar14 + 0x25);
                                      uVar5 = (uint)*(byte *)(piVar14 + 9);
                                      uVar6 = (uint)*(byte *)((int)piVar14 + 0x23);
                                      uVar7 = (uint)*(byte *)((int)piVar14 + 0x22);
                                      FUN_000204c8(2,
                                                  "HS 2.0: Added OSU Provider through %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,*(undefined1 *)(piVar14 + 8),
                                                  *(undefined1 *)((int)piVar14 + 0x21),uVar7,uVar6,
                                                  uVar5,uVar4);
                                      *(int *)(param_1 + 0xd30) = *(int *)(param_1 + 0xd30) + 1;
                                      goto LAB_0006338a;
                                    }
                                    pcVar8 =
                                    "HS 2.0: Not enough room for OSU Service Description Duples";
                                  }
                                  goto LAB_00063384;
                                }
                              }
                              pcVar8 = "HS 2.0: Not enough room for OSU_NAI";
                            }
                          }
                        }
                        else {
                          pcVar8 = "HS 2.0: Not enough room for OSU Method list";
                        }
                      }
                    }
                  }
                }
LAB_00063384:
                FUN_000204c8(2,pcVar8);
              }
LAB_0006338a:
              puVar17 = puVar20;
            }
            if (puVar18 != puVar13) {
              FUN_000204c8(2,"HS 2.0: Ignored %d bytes of extra data after OSU Providers",
                           (int)puVar13 - (int)puVar18,puVar13,uVar7,uVar6,uVar5,uVar4);
            }
            iVar15 = *(int *)(piVar14[0x20] + 0x4c);
            if (iVar15 != 0) {
              bVar19 = 0;
              FUN_000204c8(2,
                           "HS 2.0: Parsing OSU Providers NAI List from %02x:%02x:%02x:%02x:%02x:%02x"
                           ,*(undefined1 *)(piVar14 + 8),*(undefined1 *)((int)piVar14 + 0x21),
                           *(undefined1 *)((int)piVar14 + 0x22),*(undefined1 *)((int)piVar14 + 0x23)
                           ,*(undefined1 *)(piVar14 + 9),*(undefined1 *)((int)piVar14 + 0x25));
              FUN_00020888(2,"HS 2.0: OSU Providers NAI List",*(undefined4 *)(iVar15 + 8),
                           *(undefined4 *)(iVar15 + 4));
              iVar2 = *(int *)(iVar15 + 4);
              pbVar9 = *(byte **)(iVar15 + 8);
              pbVar11 = pbVar9;
              while (0 < (int)(pbVar9 + (iVar2 - (int)pbVar11))) {
                pbVar16 = pbVar11 + 1;
                uVar4 = (uint)*pbVar11;
                if ((int)(pbVar9 + (iVar2 - (int)pbVar16)) < (int)uVar4) {
                  pcVar8 = "HS 2.0: Not enough room for OSU_NAI";
                  goto LAB_000631f6;
                }
                uVar5 = (uint)bVar19;
                bVar19 = bVar19 + 1;
                if (*(uint *)(param_1 + 0xd30) <= uVar5) {
                  pcVar8 = "HS 2.0: Ignore unexpected OSU Provider NAI List entries";
                  goto LAB_000631f6;
                }
                memcpy((void *)(uVar5 * 0x2c10 + *(int *)(param_1 + 0xd2c) + 0x24c),pbVar16,uVar4);
                pbVar11 = pbVar16 + uVar4;
              }
            }
          }
          else {
            FUN_000204c8(2,"HS 2.0: Invalid OSU SSID Length %u",__n,iVar2,uVar7,uVar6,uVar5,uVar4);
          }
        }
        else {
          pcVar8 = "HS 2.0: Not enough room for OSU SSID";
LAB_000631f6:
          FUN_000204c8(2,pcVar8);
        }
      }
    }
    piVar14 = (int *)*piVar14;
  } while( true );
}
