// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020888、FUN_000204c8、FUN_00046c04、memcmp、FUN_000252fa，使用字符串 "FT: Response IEs"，并访问全局量 LAB_00028c02，根据条件分支处理。
// 名称：FUN_00028b70
// 地址：0x28b70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00028b70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *__s1;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *__s1_00;
  undefined1 *__s2;
  bool bVar14;
  undefined1 auStack_d4 [32];
  undefined1 auStack_b4 [16];
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  void *local_94;
  uint local_90;
  byte *local_8c;
  uint local_88;
  int local_84;
  byte *local_80;
  uint local_7c;
  int local_78;
  int local_74;
  int local_68;
  int local_64;
  int local_5c;
  undefined2 *local_50;
  uint local_4c;
  undefined2 *local_48;
  uint local_44;
  int local_40;
  undefined4 local_3c;
  int local_30;
  int local_2c;

  uVar12 = *(uint *)(param_1 + 0x480);
  FUN_00020888(2,"FT: Response IEs",param_2,param_3);
  if ((*(uint *)(param_1 + 0x480) & 0x1300860) == 0) {
    pcVar7 = "FT: Reject FT IEs since FT is not enabled for this connection";
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x60a) << 0x1e) < 0) {
      FUN_000204c8(2,
                   "FT: Reassociation has already been completed for this FT protocol instance - ignore unexpected retransmission"
                  );
      return 0;
    }
    uVar12 = uVar12 & 0x12a0000;
    iVar6 = FUN_00046c04(param_2,param_3,&local_94,uVar12 != 0);
    if (iVar6 < 0) {
      pcVar7 = "FT: Failed to parse IEs";
    }
    else {
      if (((local_94 != (void *)0x0) && (2 < local_90)) &&
         (iVar6 = memcmp(local_94,(void *)(param_1 + 0x5cc),2), iVar6 == 0)) {
        if (uVar12 == 0) {
          if ((local_8c == (byte *)0x0) || (local_88 < 0x52)) goto LAB_00028c02;
          __s1_00 = local_8c + 0x12;
          __s1 = local_8c + 0x32;
          bVar1 = *local_8c;
        }
        else {
          if ((local_8c == (byte *)0x0) || (local_88 < 0x5a)) {
LAB_00028c02:
            pcVar7 = "FT: Invalid FTIE";
            goto LAB_00028b9a;
          }
          __s1_00 = local_8c + 0x1a;
          __s1 = local_8c + 0x3a;
          bVar1 = *local_8c;
        }
        __s2 = (undefined1 *)(param_1 + 0x285);
        uVar12 = (uint)local_8c[1];
        uVar13 = bVar1 & 1;
        pbVar10 = local_8c + 2;
        iVar6 = memcmp(__s1,__s2,0x20);
        if (iVar6 == 0) {
          __s2 = (undefined1 *)(param_1 + 0x2a5);
          iVar6 = memcmp(__s1_00,__s2,0x20);
          if (iVar6 == 0) {
            if (local_78 == 0) {
              pcVar7 = "FT: No R0KH-ID subelem in FTIE";
              goto LAB_00028b9a;
            }
            __s2 = (undefined1 *)(param_1 + 0x5ce);
            if ((local_74 != *(int *)(param_1 + 0x600)) ||
               (iVar6 = FUN_000252fa(local_78,__s2), iVar6 != 0)) {
              FUN_000204c8(2,"FT: R0KH-ID in FTIE did not match with the current R0KH-ID");
              FUN_00020888(2,"FT: R0KH-ID in FTIE",local_78,local_74);
              local_64 = *(int *)(param_1 + 0x600);
              pcVar7 = "FT: The current R0KH-ID";
              goto LAB_00028c44;
            }
            if (local_84 == 0) {
              pcVar7 = "FT: No R1KH-ID subelem in FTIE";
            }
            else {
              iVar6 = FUN_000252fa(local_84,param_1 + 0x604,6);
              if (iVar6 == 0) {
                if ((local_5c == 0) ||
                   (iVar6 = FUN_000252fa(local_5c,param_1 + 0x5bc,0x10), iVar6 != 0)) {
                  pcVar7 = "FT: No matching PMKR1Name (PMKID) in RSNIE (pmkid=%d)";
                  local_7c = 0;
                  if (local_5c != 0) {
                    local_7c = 1;
                  }
                  goto LAB_00028cf2;
                }
                if (local_40 == 0) {
                  uVar8 = 3;
                }
                else {
                  iVar6 = FUN_000c389c(local_40,local_3c);
                  uVar8 = iVar6 + 3;
                }
                if (local_30 != 0) {
                  uVar8 = uVar8 + 1;
                }
                if (uVar12 != uVar8) {
                  pcVar7 = "FT: Unexpected IE count in MIC Control: received %u expected %u";
                  goto LAB_00028d1e;
                }
                if ((*(uint *)(param_1 + 0x480) & 0x3c0000) == 0) {
                  iVar6 = param_1 + 0x44;
                  uVar5 = *(undefined4 *)(param_1 + 0x144);
                }
                else {
                  iVar6 = param_1 + 0xc4;
                  uVar5 = *(undefined4 *)(param_1 + 0x150);
                }
                if (local_30 == 0) {
                  iVar9 = 0;
                  iVar11 = 0;
                }
                else {
                  iVar11 = local_30 + -2;
                  iVar9 = local_2c + 2;
                }
                __s2 = auStack_d4;
                iVar6 = FUN_00045310(iVar6,uVar5,param_1 + 0x44d,param_4,6,(int)local_94 + -2,
                                     local_90 + 2,local_8c + -2,local_88 + 2,local_68 + -2,
                                     local_64 + 2,local_40,local_3c,iVar11,iVar9,__s2);
                if (iVar6 < 0) {
                  pcVar7 = "FT: Failed to calculate MIC";
                  goto LAB_00028b9a;
                }
                iVar6 = FUN_000252fa(__s2,pbVar10,0x10);
                if (iVar6 != 0) {
                  FUN_000204c8(2,"FT: Invalid MIC in FTIE");
                  FUN_00020888(1,"FT: Received MIC",pbVar10,0x10);
                  pcVar7 = "FT: Calculated MIC";
                  local_64 = 0x10;
                  uVar5 = 1;
                  goto LAB_00028c46;
                }
                if (((bVar1 & 1) != 0) && (*(int *)(param_1 + 0x4b4) == 0)) {
                  pcVar7 =
                  "FT: FTE indicated that AP uses RSNXE, but RSNXE was not included in Beacon/Probe Response frames"
                  ;
                  uVar5 = 3;
                  goto LAB_00028b9c;
                }
                if (*(int *)(param_1 + 0x4b0) == 0) {
                  FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                               "FT: No RSNE for this AP known - trying to get from scan results");
                  iVar6 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[10])
                                    (**(undefined4 **)(param_1 + 0x3e4));
                  if (iVar6 < 0) {
                    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                                 "FT: Could not find AP from the scan results");
                    return 0xffffffff;
                  }
                  FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                               "FT: Found the current AP from updated scan results");
                }
                if ((*(int *)(param_1 + 0x4b0) == 0) ||
                   (iVar6 = FUN_00046e7c((*(uint *)(param_1 + 0x480) & 0x1300860) != 0,
                                         *(int *)(param_1 + 0x4b0),*(undefined4 *)(param_1 + 0x4bc),
                                         local_68 + -2,local_64 + 2), iVar6 == 0)) {
                  uVar12 = *(uint *)(param_1 + 0x480);
                  bVar14 = false;
                  if ((uVar12 & 0xc00) != 0) {
                    if (*(int *)(param_1 + 0x494) - 1U < 2) {
                      bVar14 = true;
                    }
                    else {
                      bVar14 = false;
                    }
                  }
                  if (*(void **)(param_1 + 0x4b4) == (void *)0x0) {
                    bVar14 = local_30 == 0;
joined_r0x00028f64:
                    if (bVar14) {
LAB_00028f66:
                      bVar14 = (uVar12 & 0x3c0000) != 0;
                      if (bVar14) {
                        uVar13 = param_1 + 0xe4;
                      }
                      if (bVar14) {
                        uVar5 = *(undefined4 *)(param_1 + 0x154);
                      }
                      else {
                        uVar5 = *(undefined4 *)(param_1 + 0x148);
                        uVar13 = param_1 + 100;
                      }
                      *(byte *)(param_1 + 0x60a) = *(byte *)(param_1 + 0x60a) | 2;
                      if (local_80 == (byte *)0x0) {
                        FUN_000204c8(2,"FT: No GTK included in FTIE");
LAB_00028f9c:
                        iVar6 = *(int *)(param_1 + 0x484);
                        if ((*(uint *)(param_1 + 0x480) & 0x3c0000) == 0) {
                          iVar9 = param_1 + 100;
                          uVar5 = *(undefined4 *)(param_1 + 0x148);
                        }
                        else {
                          iVar9 = param_1 + 0xe4;
                          uVar5 = *(undefined4 *)(param_1 + 0x154);
                        }
                        if (((iVar6 == 0x20) || (iVar6 == 0x800)) ||
                           ((iVar6 == 0x1000 || (iVar6 == 0x2000)))) {
                          if (local_50 == (undefined2 *)0x0) {
                            FUN_000204c8(2,"FT: No IGTK included in FTIE");
                            goto LAB_00028fe0;
                          }
                          FUN_000208a8(2,"FT: Received IGTK in Reassoc Resp",local_50,local_4c);
                          uVar12 = FUN_00046020(*(undefined4 *)(param_1 + 0x484));
                          if (local_4c == uVar12 + 0x11) {
                            local_7c = (uint)*(byte *)(local_50 + 4);
                            if (uVar12 == local_7c) {
                              iVar6 = FUN_000b0a14(iVar9,uVar5,uVar12 >> 3,(int)local_50 + 9,
                                                   auStack_b4);
                              if (iVar6 != 0) {
                                pcVar7 = "FT: AES unwrap failed - could not decrypt IGTK";
                                goto LAB_000290b6;
                              }
                              uVar2 = *local_50;
                              FUN_000208a8(2,"FT: IGTK from Reassoc Resp",auStack_b4,uVar12);
                              uVar5 = FUN_0004677c(*(undefined4 *)(param_1 + 0x484));
                              iVar6 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[6])
                                                (**(undefined4 **)(param_1 + 0x3e4),uVar5,
                                                 &DAT_000f17bc,uVar2,0,local_50 + 1,6,auStack_b4,
                                                 uVar12,0x14);
                              if (iVar6 < 0) {
                                pcVar7 = "WPA: Failed to set IGTK to the driver.";
                                goto LAB_0002925e;
                              }
                              FUN_000202ce(auStack_b4,0x20);
                              goto LAB_00028fe0;
                            }
                            pcVar7 = "FT: Invalid IGTK sub-elem Key Length %d";
                          }
                          else {
                            pcVar7 = "FT: Invalid IGTK sub-elem length %lu";
                            local_7c = local_4c;
                          }
                        }
                        else {
LAB_00028fe0:
                          if (((*(int *)(param_1 + 0x43c) == 0) || (local_48 == (undefined2 *)0x0))
                             || ((iVar6 = *(int *)(param_1 + 0x484), iVar6 != 0x20 &&
                                 (((iVar6 != 0x800 && (iVar6 != 0x1000)) && (iVar6 != 0x2000)))))) {
LAB_000292ee:
                            if (*(int *)(param_1 + 0x618) != 0) {
                              FUN_000204c8(2,"FT: Try to set PTK again now that we are associated");
                              iVar6 = FUN_00028064(param_1,param_4);
                              if (iVar6 < 0) {
                                return 0xffffffff;
                              }
                              *(undefined4 *)(param_1 + 0x618) = 0;
                            }
                            if (local_40 != 0) {
                              FUN_00020888(1,"FT: RIC Response",local_40,local_3c);
                            }
                            FUN_000204c8(2,"FT: Completed successfully");
                            return 0;
                          }
                          if ((*(uint *)(param_1 + 0x480) & 0x3c0000) == 0) {
                            iVar6 = param_1 + 100;
                            uVar5 = *(undefined4 *)(param_1 + 0x148);
                          }
                          else {
                            iVar6 = param_1 + 0xe4;
                            uVar5 = *(undefined4 *)(param_1 + 0x154);
                          }
                          FUN_000208a8(2,"FT: Received BIGTK in Reassoc Resp",local_48,local_44);
                          uVar12 = FUN_00046020(*(undefined4 *)(param_1 + 0x484));
                          if (local_44 == uVar12 + 0x11) {
                            local_7c = (uint)*(byte *)(local_48 + 4);
                            if (uVar12 == local_7c) {
                              iVar6 = FUN_000b0a14(iVar6,uVar5,uVar12 >> 3,(int)local_48 + 9,
                                                   auStack_b4);
                              if (iVar6 == 0) {
                                uVar2 = *local_48;
                                FUN_000208a8(2,"FT: BIGTK from Reassoc Resp",auStack_b4,uVar12);
                                uVar5 = FUN_0004677c(*(undefined4 *)(param_1 + 0x484));
                                iVar6 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[6])
                                                  (**(undefined4 **)(param_1 + 0x3e4),uVar5,
                                                   &DAT_000f17bc,uVar2,0,local_48 + 1,6,auStack_b4,
                                                   uVar12,0x14);
                                if (iVar6 < 0) {
                                  pcVar7 = "WPA: Failed to set BIGTK to the driver";
LAB_0002925e:
                                  FUN_000204c8(4,pcVar7);
                                  FUN_000202ce(auStack_b4,0x20);
                                  return 0xffffffff;
                                }
                                FUN_000202ce(auStack_b4,0x20);
                                goto LAB_000292ee;
                              }
                              pcVar7 = "FT: AES unwrap failed - could not decrypt BIGTK";
                              goto LAB_000290b6;
                            }
                            pcVar7 = "FT: Invalid BIGTK sub-elem Key Length %d";
                          }
                          else {
                            pcVar7 = "FT: Invalid BIGTK sub-elem length %lu";
                            local_7c = local_44;
                          }
                        }
LAB_00028cf2:
                        uVar5 = 2;
LAB_000290e2:
                        FUN_000204c8(uVar5,pcVar7,local_7c);
                        return 0xffffffff;
                      }
                      FUN_000208a8(2,"FT: Received GTK in Reassoc Resp",local_80,local_7c);
                      if (((local_7c < 0x23) || ((local_7c - 0xb & 7) != 0)) ||
                         (uVar12 = local_7c - 0x13, 0x20 < uVar12)) {
                        pcVar7 = "FT: Invalid GTK sub-elem length %lu";
                        goto LAB_00028cf2;
                      }
                      iVar6 = FUN_000b0a14(uVar13,uVar5,uVar12 >> 3,local_80 + 0xb,auStack_b4);
                      if (iVar6 == 0) {
                        uVar13 = FUN_00046020(*(undefined4 *)(param_1 + 0x47c));
                        uVar5 = FUN_00046758(*(undefined4 *)(param_1 + 0x47c));
                        iVar6 = FUN_0004677c(*(undefined4 *)(param_1 + 0x47c));
                        if (iVar6 == 0) {
                          local_7c = *(uint *)(param_1 + 0x47c);
                          uVar5 = 4;
                          pcVar7 = "WPA: Unsupported Group Cipher %d";
                          goto LAB_000290e2;
                        }
                        if (uVar12 < uVar13) {
                          pcVar7 = "FT: Too short GTK in FTIE";
                          goto LAB_00028b9a;
                        }
                        uVar12 = (uint)local_80[2];
                        bVar1 = *local_80;
                        if (uVar13 != uVar12) {
                          pcVar7 = "FT: GTK length mismatch: received %d negotiated %lu";
LAB_00028d1e:
                          FUN_000204c8(2,pcVar7,uVar12);
                          return 0xffffffff;
                        }
                        FUN_000208a8(2,"FT: GTK from Reassoc Resp",auStack_b4,uVar13);
                        uVar4 = uStack_a0;
                        uVar3 = local_a4;
                        if (*(int *)(param_1 + 0x47c) == 8) {
                          local_a4 = local_9c;
                          uStack_a0 = uStack_98;
                          local_9c = uVar3;
                          uStack_98 = uVar4;
                        }
                        iVar6 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[6])
                                          (**(undefined4 **)(param_1 + 0x3e4),iVar6,&DAT_000f17bc,
                                           bVar1 & 3,0,local_80 + 3,uVar5,auStack_b4,uVar13,0x14);
                        if (-1 < iVar6) goto LAB_00028f9c;
                        pcVar7 = "WPA: Failed to set GTK to the driver.";
                      }
                      else {
                        pcVar7 = "FT: AES unwrap failed - could not decrypt GTK";
                      }
LAB_000290b6:
                      uVar5 = 4;
                      goto LAB_00028b9c;
                    }
                  }
                  else {
                    if (local_30 == 0) {
                      bVar14 = !bVar14;
                      goto joined_r0x00028f64;
                    }
                    if ((*(size_t *)(param_1 + 0x4c0) == local_2c + 2U) &&
                       (iVar6 = memcmp(*(void **)(param_1 + 0x4b4),(void *)(local_30 + -2),
                                       *(size_t *)(param_1 + 0x4c0)), iVar6 == 0))
                    goto LAB_00028f66;
                  }
                  FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                               "FT: RSNXE mismatch between Beacon/ProbeResp and FT protocol Reassociation Response frame"
                              );
                  FUN_00020888(3,"RSNXE in Beacon/ProbeResp",*(undefined4 *)(param_1 + 0x4b4),
                               *(undefined4 *)(param_1 + 0x4c0));
                  if (local_30 == 0) {
                    __s2 = (undefined1 *)0x0;
                    local_64 = 0;
                  }
                  else {
                    __s2 = (undefined1 *)(local_30 + -2);
                    local_64 = local_2c + 2;
                  }
                  pcVar7 = "RSNXE in FT protocol Reassociation Response frame";
                }
                else {
                  FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                               "FT: RSNE mismatch between Beacon/ProbeResp and FT protocol Reassociation Response frame"
                              );
                  FUN_00020888(3,"RSNE in Beacon/ProbeResp",*(undefined4 *)(param_1 + 0x4b0),
                               *(undefined4 *)(param_1 + 0x4bc));
                  if (local_68 == 0) {
                    __s2 = (undefined1 *)0x0;
                    local_64 = 0;
                  }
                  else {
                    __s2 = (undefined1 *)(local_68 + -2);
                    local_64 = local_64 + 2;
                  }
                  pcVar7 = "RSNE in FT protocol Reassociation Response frame";
                }
                uVar5 = 3;
                goto LAB_00028c46;
              }
              pcVar7 = "FT: Unknown R1KH-ID used in ReassocResp";
            }
            goto LAB_00028b9a;
          }
          FUN_000204c8(2,"FT: ANonce mismatch in FTIE");
          FUN_00020888(2,"FT: Received ANonce",__s1_00,0x20);
          pcVar7 = "FT: Expected ANonce";
          local_64 = 0x20;
        }
        else {
          FUN_000204c8(2,"FT: SNonce mismatch in FTIE");
          FUN_00020888(2,"FT: Received SNonce",__s1,0x20);
          pcVar7 = "FT: Expected SNonce";
          local_64 = 0x20;
        }
LAB_00028c44:
        uVar5 = 2;
LAB_00028c46:
        FUN_00020888(uVar5,pcVar7,__s2,local_64);
        return 0xffffffff;
      }
      pcVar7 = "FT: Invalid MDIE";
    }
  }
LAB_00028b9a:
  uVar5 = 2;
LAB_00028b9c:
  FUN_000204c8(uVar5,pcVar7);
  return 0xffffffff;
}
