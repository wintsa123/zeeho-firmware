// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、VectorShiftRight、FUN_00057d00、curl_msnprintf、SBORROW4，使用字符串 "(nil)"，并访问全局量 LAB_00036e4a，按多分支选择处理路径。
// 名称：FUN_00036e18
// 地址：0x36e18
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00036e18(undefined4 param_1,code *param_2,byte *param_3,int *param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  int extraout_r2;
  byte **ppbVar12;
  undefined1 uVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint uVar20;
  size_t sVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  size_t sVar24;
  char *pcVar25;
  byte **ppbVar26;
  byte **ppbVar27;
  undefined8 *puVar28;
  byte **ppbVar29;
  uint uVar30;
  bool bVar31;
  bool bVar32;
  undefined8 uVar33;
  double dVar34;
  int local_fd8;
  byte **local_fd4;
  byte **local_fd0;
  byte **local_fc4;
  char *local_fc0;
  char *local_fb4;
  uint local_fb0;
  uint local_fac;
  undefined4 local_f98;
  undefined8 local_f94;
  undefined4 uStack_f8c;
  undefined4 local_f88;
  undefined4 uStack_f84;
  undefined8 uStack_f80;
  byte *local_f78 [81];
  byte *local_e34 [129];
  undefined8 local_c30;
  undefined4 local_c28 [767];

  ppbVar27 = (byte **)0x0;
  local_f78[0] = param_3;
  uVar10 = (uint)*param_3;
  local_fd8 = 0;
  local_fd0 = local_e34 + 1;
LAB_00036e4a:
  if (uVar10 != 0) {
    do {
      pbVar5 = local_f78[0];
      pbVar14 = local_f78[0] + 1;
      local_f78[0] = pbVar14;
      uVar10 = (uint)pbVar5[1];
      if (*pbVar5 == 0x25) {
        if (uVar10 != 0x25) goto code_r0x00036ede;
        pbVar14 = pbVar5 + 2;
        local_f78[0] = pbVar14;
        uVar10 = (uint)pbVar5[2];
      }
      local_f78[0] = pbVar14;
      if (uVar10 == 0) break;
    } while( true );
  }
  if (ppbVar27 != (byte **)0x0) {
    puVar9 = &local_c30;
    puVar28 = puVar9 + (int)ppbVar27 * 3;
    do {
      uVar10 = *(uint *)((int)puVar9 + 4);
      piVar17 = param_4;
      if ((int)(uVar10 << 0x11) < 0) {
        iVar15 = *(int *)(puVar9 + 1);
        piVar17 = param_4 + 1;
        iVar4 = *param_4;
        *(int *)(&local_c30 + iVar15 * 3 + 2) = iVar4;
        *(int *)((int)&local_c30 + (iVar15 * 6 + 5) * 4) = iVar4 >> 0x1f;
      }
      piVar18 = piVar17;
      if ((int)(uVar10 << 0xf) < 0) {
        iVar15 = *(int *)((int)puVar9 + 0xc);
        piVar18 = piVar17 + 1;
        iVar4 = *piVar17;
        *(int *)(&local_c30 + iVar15 * 3 + 2) = iVar4;
        *(int *)((int)&local_c30 + (iVar15 * 6 + 5) * 4) = iVar4 >> 0x1f;
      }
      param_4 = piVar18;
      switch(*(undefined4 *)puVar9) {
      case 0:
      case 1:
      case 2:
      case 4:
switchD_00036ec0_caseD_0:
        param_4 = piVar18 + 1;
        *(int *)(puVar9 + 2) = *piVar18;
        break;
      case 3:
        if (((uVar10 & 0x240) == 0x240) || ((uVar10 & 0x40) != 0)) {
          puVar19 = (undefined4 *)((int)piVar18 + 7U & 0xfffffff8);
          param_4 = puVar19 + 2;
          uVar7 = puVar19[1];
          *(undefined4 *)(puVar9 + 2) = *puVar19;
          *(undefined4 *)((int)puVar9 + 0x14) = uVar7;
        }
        else {
          if (((uVar10 & 0x220) == 0x220) || (((uVar10 & 0x20) == 0 && ((int)(uVar10 << 0x16) < 0)))
             ) {
            *(undefined4 *)((int)puVar9 + 0x14) = 0;
            goto switchD_00036ec0_caseD_0;
          }
          param_4 = piVar18 + 1;
          iVar4 = *piVar18;
          *(int *)(puVar9 + 2) = iVar4;
          *(int *)((int)puVar9 + 0x14) = iVar4 >> 0x1f;
        }
        break;
      case 7:
        puVar19 = (undefined4 *)((int)piVar18 + 7U & 0xfffffff8);
        param_4 = puVar19 + 2;
        uVar7 = puVar19[1];
        *(undefined4 *)(puVar9 + 2) = *puVar19;
        *(undefined4 *)((int)puVar9 + 0x14) = uVar7;
        break;
      case 9:
        *(undefined4 *)puVar9 = 3;
      }
      puVar9 = puVar9 + 3;
    } while (puVar28 != puVar9);
  }
  bVar2 = *param_3;
  if (bVar2 == 0) {
    return 0;
  }
  local_fb4 = "(nil)";
  iVar4 = 0;
  local_fc0 = "0123456789abcdefghijklmnopqrstuvwxyz";
  local_fd8 = 0;
  local_fd4 = local_e34 + 1;
  do {
    if (bVar2 == 0x25) {
      if (param_3[1] == 0x25) {
        iVar15 = (*param_2)(0x25,param_1);
        if (iVar15 == -1) {
          return iVar4;
        }
        bVar2 = param_3[2];
        iVar4 = iVar4 + 1;
        param_3 = param_3 + 2;
      }
      else {
        uVar10 = param_3[1] - 0x30;
        if ((uVar10 & 0xff) < 10) {
          param_3 = param_3 + 1;
          iVar15 = 0;
          do {
            param_3 = param_3 + 1;
            if (iVar15 < 0x80) {
              iVar15 = iVar15 * 10 + uVar10;
            }
            uVar10 = *param_3 - 0x30;
          } while ((uVar10 & 0xff) < 10);
          bVar31 = iVar15 == 0x80;
          if (iVar15 < 0x81) {
            bVar31 = *param_3 == 0x24;
          }
          bVar31 = (bool)(bVar31 ^ 1);
          if (iVar15 == 0) {
            bVar31 = true;
          }
          iVar15 = iVar15 + -1;
          if (bVar31) goto LAB_0003712a;
        }
        else {
LAB_0003712a:
          iVar15 = local_fd8;
        }
        uVar10 = *(uint *)((int)&local_c30 + (iVar15 * 6 + 1) * 4);
        if ((int)(uVar10 << 0x11) < 0) {
          local_fd8 = local_fd8 + 2;
          local_fd0 = *(byte ***)(&local_c30 + *(int *)(&local_c30 + iVar15 * 3 + 1) * 3 + 2);
          if (-1 < (int)local_fd0) goto LAB_0003714a;
          local_fd0 = (byte **)-(int)local_fd0;
          uVar20 = uVar10 & 0xfffffeff | 4;
          *(uint *)((int)&local_c30 + (iVar15 * 6 + 1) * 4) = uVar20;
          if ((uVar10 & 0x10000) != 0) goto LAB_00037152;
LAB_00037364:
          if ((int)(uVar20 << 0x10) < 0) {
            sVar21 = *(size_t *)((int)&local_c30 + (iVar15 * 6 + 3) * 4);
          }
          else {
            sVar21 = 0xffffffff;
          }
        }
        else {
          local_fd0 = *(byte ***)(&local_c30 + iVar15 * 3 + 1);
          local_fd8 = local_fd8 + 1;
LAB_0003714a:
          uVar20 = uVar10;
          if ((uVar10 & 0x10000) == 0) goto LAB_00037364;
LAB_00037152:
          local_fd8 = local_fd8 + 1;
          sVar21 = *(uint *)(&local_c30 + *(int *)((int)&local_c30 + (iVar15 * 6 + 3) * 4) * 3 + 2)
                   | (int)*(uint *)(&local_c30 +
                                   *(int *)((int)&local_c30 + (iVar15 * 6 + 3) * 4) * 3 + 2) >> 0x1f
          ;
        }
        iVar8 = iVar4;
        switch(*(undefined4 *)(&local_c30 + iVar15 * 3)) {
        case 1:
          pcVar25 = *(char **)(&local_c30 + iVar15 * 3 + 2);
          if (pcVar25 == (char *)0x0) {
            if (sVar21 != 0xffffffff && (int)sVar21 < 5) {
              pcVar25 = "";
LAB_00037d12:
              sVar21 = 0;
              goto LAB_000374f6;
            }
            uVar10 = uVar20 & 4;
            *(uint *)((int)&local_c30 + (iVar15 * 6 + 1) * 4) = uVar20 & 0xfffffff7;
            if (uVar10 == 0) {
              iVar16 = (int)local_fd0 + -6;
              iVar15 = (int)local_fd0 + -6;
              uVar6 = 0;
              if (0 < (int)local_fd0 + -5) {
                sVar21 = 5;
                pcVar25 = "(nil)";
                goto LAB_00037528;
              }
              sVar21 = 5;
              pcVar25 = local_fb4;
              goto LAB_00037d22;
            }
            sVar21 = 5;
            uVar6 = 0;
            pcVar25 = "(nil)";
            local_fd0 = (byte **)((int)local_fd0 + -5);
LAB_0003746e:
            pcVar25 = pcVar25 + -1;
            iVar4 = sVar21 + iVar8;
            do {
              pcVar25 = pcVar25 + 1;
              if (*pcVar25 == '\0') break;
              iVar15 = (*param_2)();
              if (iVar15 == -1) {
                return iVar8;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 != iVar4);
            if (uVar10 != 0) {
LAB_00037a4e:
              if (0 < (int)local_fd0) {
                iVar4 = (int)local_fd0 + iVar8;
                do {
                  iVar15 = (*param_2)(0x20,param_1);
                  if (iVar15 == -1) {
                    return iVar8;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 != iVar4);
              }
            }
          }
          else {
            if (sVar21 == 0xffffffff) {
              if (*pcVar25 == '\0') goto LAB_00037d12;
              sVar21 = strlen(pcVar25);
              local_fd0 = (byte **)((int)local_fd0 - sVar21);
            }
            else if ((int)sVar21 < 0) {
              local_fd0 = (byte **)((int)local_fd0 + -0x7fffffff);
            }
            else {
              local_fd0 = (byte **)((int)local_fd0 - sVar21);
            }
LAB_000374f6:
            uVar6 = uVar20 & 8;
            if (uVar6 != 0) {
              iVar15 = (*param_2)(0x22,param_1);
              if (iVar15 == -1) {
                return iVar4;
              }
              iVar8 = iVar4 + 1;
            }
            uVar10 = uVar20 & 4;
            if (uVar10 != 0) {
              if (sVar21 != 0) goto LAB_0003746e;
              goto LAB_00037a4e;
            }
            iVar16 = (int)local_fd0 + -1;
            iVar15 = iVar16;
            iVar4 = iVar8;
            if (0 < (int)local_fd0) {
LAB_00037528:
              do {
                iVar15 = (*param_2)(0x20,param_1);
                iVar16 = iVar16 + -1;
                if (iVar15 == -1) {
                  return iVar4;
                }
                iVar4 = iVar4 + 1;
                iVar15 = iVar16;
                iVar8 = iVar4;
              } while (iVar16 != -1);
            }
            iVar4 = iVar8;
            if (sVar21 != 0) {
LAB_00037d22:
              uVar10 = 0;
              iVar8 = iVar4;
              local_fd0 = (byte **)iVar15;
              goto LAB_0003746e;
            }
          }
          if (uVar6 != 0) {
            iVar4 = (*param_2)(0x22,param_1);
            if (iVar4 == -1) {
              return iVar8;
            }
            iVar8 = iVar8 + 1;
          }
          break;
        case 2:
          uVar10 = *(uint *)(&local_c30 + iVar15 * 3 + 2);
          if (uVar10 == 0) {
            iVar15 = (int)local_fd0 + -5;
            if ((uVar20 & 4) != 0) {
              iVar8 = (int)local_fd0 + -6;
              bVar31 = 0 < iVar15;
              iVar15 = iVar8;
              if (bVar31) {
                do {
                  iVar15 = (*param_2)(0x20,param_1);
                  iVar8 = iVar8 + -1;
                  if (iVar15 == -1) {
                    return iVar4;
                  }
                  iVar4 = iVar4 + 1;
                  iVar15 = iVar8;
                } while (iVar8 != -1);
              }
              iVar8 = iVar4;
            }
            cVar3 = '(';
            pcVar25 = "(nil)";
            do {
              iVar4 = (*param_2)(cVar3,param_1);
              if (iVar4 == -1) {
                return iVar8;
              }
              pcVar25 = pcVar25 + 1;
              cVar3 = *pcVar25;
              iVar8 = iVar8 + 1;
            } while (cVar3 != '\0');
            if (((uVar20 & 4) == 0) && (0 < iVar15)) {
              iVar15 = iVar15 + iVar8;
              do {
                iVar4 = (*param_2)(0x20,param_1);
                if (iVar4 == -1) {
                  return iVar8;
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 != iVar15);
            }
          }
          else {
            if ((int)(uVar20 << 0x13) < 0) {
              local_fc0 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
            }
            else {
              local_fc0 = "0123456789abcdefghijklmnopqrstuvwxyz";
            }
            iVar15 = 0;
            bVar31 = false;
            if (sVar21 == 0xffffffff) {
              sVar24 = 1;
              uVar6 = 0x10;
              uVar11 = 0;
              local_fb0 = 1;
              local_fac = 0;
              bVar1 = false;
            }
            else {
              uVar7 = 0x10;
              bVar1 = false;
              local_fb0 = 1;
              local_fac = 0;
LAB_00037b02:
              uVar33 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
              uVar11 = (uint)((ulonglong)uVar33 >> 0x20);
              uVar6 = (uint)uVar33;
              sVar24 = sVar21;
            }
            uVar33 = CONCAT44(iVar15,uVar10);
            ppbVar29 = local_e34;
            do {
              uVar30 = (uint)((ulonglong)uVar33 >> 0x20);
              uVar10 = (uint)uVar33;
              uVar33 = FUN_00057d00(uVar10,uVar30,uVar6,uVar11);
              bVar32 = uVar11 <= uVar30;
              if (uVar30 == uVar11) {
                bVar32 = uVar6 <= uVar10;
              }
              ppbVar27 = (byte **)((int)ppbVar29 + -1);
              *(char *)ppbVar29 = local_fc0[extraout_r2];
              ppbVar29 = ppbVar27;
            } while (bVar32);
            iVar15 = (int)local_e34 - (int)ppbVar27;
            ppbVar29 = (byte **)((int)local_fd0 - iVar15);
            sVar21 = sVar24 - iVar15;
LAB_00037b5c:
            local_fc4 = local_e34;
            if (local_fac == 0) {
              if (0 < (int)sVar21) goto LAB_00037b6a;
LAB_00037b98:
              ppbVar26 = ppbVar27;
              if (local_fb0 != 0) {
                ppbVar29 = (byte **)((int)ppbVar29 + -2);
              }
            }
            else {
              if (0 < (int)sVar21) {
LAB_00037b6a:
                ppbVar29 = (byte **)((int)local_fd0 - sVar24);
                if (local_f78 <= ppbVar27) {
                  ppbVar26 = ppbVar27;
                  do {
                    ppbVar12 = (byte **)((int)ppbVar26 + -1);
                    *(undefined1 *)ppbVar26 = 0x30;
                    ppbVar26 = ppbVar12;
                  } while (local_f78 <= ppbVar12 &&
                           0 < (int)((int)ppbVar12 + (sVar21 - (int)ppbVar27)));
                  ppbVar27 = ppbVar12;
                }
                goto LAB_00037b98;
              }
              ppbVar29 = (byte **)((int)ppbVar29 + -1);
              ppbVar26 = (byte **)((int)ppbVar27 + -1);
              *(undefined1 *)ppbVar27 = 0x30;
            }
            if ((uVar20 & 3) != 0 || bVar31) {
              uVar10 = uVar20 & 0x104;
              ppbVar29 = (byte **)((int)ppbVar29 + -1);
              iVar15 = (int)ppbVar29;
              if (uVar10 == 0) goto LAB_00037d9c;
LAB_00037c30:
              if (!bVar1) goto LAB_00037bb2;
              iVar15 = (*param_2)(0x2d,param_1);
joined_r0x00037c3e:
              if (iVar15 == -1) {
                return iVar4;
              }
              iVar8 = iVar4 + 1;
            }
            else {
              uVar10 = uVar20 & 0x104;
              iVar15 = (int)ppbVar29;
              if (uVar10 == 0) {
LAB_00037d9c:
                ppbVar29 = (byte **)(iVar15 + -1);
                iVar8 = (int)ppbVar29;
                if (0 < iVar15) {
                  do {
                    iVar15 = (*param_2)(0x20,param_1);
                    ppbVar29 = (byte **)(iVar8 + -1);
                    if (iVar15 == -1) {
                      return iVar4;
                    }
                    bVar31 = iVar8 != 0;
                    iVar4 = iVar4 + 1;
                    iVar8 = (int)ppbVar29;
                  } while (bVar31);
                }
                uVar10 = 0;
                goto LAB_00037c30;
              }
LAB_00037bb2:
              if ((int)(uVar20 << 0x1e) < 0) {
                iVar15 = (*param_2)(0x2b,param_1);
                goto joined_r0x00037c3e;
              }
              iVar8 = iVar4;
              if ((int)(uVar20 << 0x1f) < 0) {
                iVar15 = (*param_2)(0x20,param_1);
                goto joined_r0x00037c3e;
              }
            }
            if (local_fb0 != 0) {
              iVar4 = (*param_2)(0x30,param_1);
              if (iVar4 == -1) {
                return iVar8;
              }
              if ((int)(uVar20 << 0x13) < 0) {
                iVar4 = (*param_2)(0x58);
              }
              else {
                iVar4 = (*param_2)(0x78,param_1);
              }
              if (iVar4 == -1) {
                return iVar8 + 1;
              }
              iVar8 = iVar8 + 2;
            }
            iVar4 = (int)ppbVar29;
            if (uVar10 == 0x100) {
              iVar4 = (int)ppbVar29 + -1;
              iVar15 = iVar4;
              if (0 < (int)ppbVar29) {
                do {
                  iVar16 = (*param_2)(0x30,param_1);
                  iVar4 = iVar15 + -1;
                  if (iVar16 == -1) {
                    return iVar8;
                  }
                  bVar31 = iVar15 != 0;
                  iVar8 = iVar8 + 1;
                  iVar15 = iVar4;
                } while (bVar31);
              }
            }
            if ((byte **)((int)ppbVar26 + 1) <= local_fc4) {
              do {
                ppbVar26 = (byte **)((int)ppbVar26 + 1);
                iVar15 = (*param_2)(*(undefined1 *)ppbVar26,param_1);
                if (iVar15 == -1) {
                  return iVar8;
                }
                iVar8 = iVar8 + 1;
              } while (local_fc4 != ppbVar26);
            }
            if (((int)(uVar20 << 0x1d) < 0) && (0 < iVar4)) {
              iVar4 = iVar4 + iVar8;
              do {
                iVar15 = (*param_2)(0x20,param_1);
                if (iVar15 == -1) {
                  return iVar8;
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 != iVar4);
            }
          }
          break;
        case 3:
          uVar10 = *(uint *)(&local_c30 + iVar15 * 3 + 2);
          iVar15 = *(int *)((int)&local_c30 + (iVar15 * 6 + 5) * 4);
          if ((uVar20 & 0x20000) == 0) {
            uVar6 = (int)uVar20 >> 3;
            local_fb0 = 0;
            if ((int)(uVar20 << 0x15) < 0) {
              local_fac = uVar6 & 1;
              uVar7 = 8;
LAB_00037e44:
              bVar31 = false;
              if (sVar21 == 0xffffffff) {
                sVar21 = 1;
              }
              bVar1 = false;
            }
            else {
              local_fac = local_fb0;
              if ((int)(uVar20 << 0x14) < 0) {
                if ((int)(uVar20 << 0x13) < 0) {
                  uVar7 = 0x10;
                  local_fc0 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
                  local_fb0 = uVar6 & 1;
                }
                else {
                  uVar7 = 0x10;
                  local_fc0 = "0123456789abcdefghijklmnopqrstuvwxyz";
                  local_fb0 = uVar6 & 1;
                }
                goto LAB_00037e44;
              }
              if (((uVar20 & 0x200) != 0) || (-1 < iVar15)) {
                uVar7 = 10;
                goto LAB_00037e44;
              }
              bVar31 = uVar10 != 0;
              uVar10 = -uVar10;
              iVar15 = -iVar15 - (uint)bVar31;
              if (sVar21 == 0xffffffff) {
                sVar21 = 1;
                bVar31 = true;
                bVar1 = true;
                uVar7 = 10;
                local_fac = 0;
                goto LAB_00037b02;
              }
              uVar7 = 10;
              bVar31 = true;
              bVar1 = true;
            }
            if (uVar10 != 0 || iVar15 != 0) goto LAB_00037b02;
            ppbVar27 = local_e34;
            sVar24 = sVar21;
            ppbVar29 = local_fd0;
            goto LAB_00037b5c;
          }
          if ((int)(uVar20 << 0x1d) < 0) {
            iVar15 = (*param_2)(uVar10 & 0xff,param_1);
            if (iVar15 == -1) {
              return iVar4;
            }
            iVar8 = iVar4 + 1;
            if (1 < (int)local_fd0) {
              do {
                iVar15 = (*param_2)(0x20,param_1);
                if (iVar15 == -1) {
                  return iVar8;
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 != (int)local_fd0 + iVar4);
            }
          }
          else {
            if (1 < (int)local_fd0) {
              iVar8 = iVar4 + -1 + (int)local_fd0;
              iVar15 = iVar4;
              do {
                iVar4 = (*param_2)(0x20,param_1);
                if (iVar4 == -1) {
                  return iVar15;
                }
                iVar15 = iVar15 + 1;
                iVar4 = iVar8;
              } while (iVar15 != iVar8);
            }
            iVar15 = (*param_2)(uVar10 & 0xff,param_1);
            if (iVar15 == -1) {
              return iVar4;
            }
            iVar8 = iVar4 + 1;
          }
          break;
        case 4:
          if ((int)(uVar20 << 0x19) < 0) {
            uVar33 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
            **(undefined8 **)(&local_c30 + iVar15 * 3 + 2) = uVar33;
          }
          else if (((int)(uVar20 << 0x1a) < 0) || (-1 < (int)(uVar20 << 0x1b))) {
            **(int **)(&local_c30 + iVar15 * 3 + 2) = iVar4;
          }
          else {
            *(short *)*(int **)(&local_c30 + iVar15 * 3 + 2) = (short)iVar4;
          }
          break;
        case 7:
          local_f94 = 0;
          uStack_f8c = 0;
          local_f98 = 0x25;
          local_f88 = 0;
          uStack_f84 = 0;
          uStack_f80 = 0;
          if ((int)(uVar20 << 0x12) < 0) {
            uVar6 = *(uint *)(&local_c30 + iVar15 * 3 + 1);
          }
          else if ((int)(uVar20 << 0x11) < 0) {
            uVar6 = *(uint *)(&local_c30 + *(int *)(&local_c30 + iVar15 * 3 + 1) * 3 + 2);
          }
          else {
            uVar6 = 0xffffffff;
          }
          if ((int)(uVar20 << 0x10) < 0) {
            local_fd0 = *(byte ***)((int)&local_c30 + (iVar15 * 6 + 3) * 4);
          }
          else if ((uVar10 & 0x10000) == 0) {
            local_fd0 = (byte **)0xffffffff;
          }
          else {
            local_fd0 = *(byte ***)
                         (&local_c30 + *(int *)((int)&local_c30 + (iVar15 * 6 + 3) * 4) * 3 + 2);
          }
          if ((int)(uVar20 << 0x1d) < 0) {
            puVar23 = (undefined1 *)((int)&local_f98 + 2);
            local_f98 = 0x2d25;
          }
          else {
            puVar23 = (undefined1 *)((int)&local_f98 + 1);
          }
          puVar22 = puVar23;
          if ((int)(uVar20 << 0x1e) < 0) {
            puVar22 = puVar23 + 1;
            *puVar23 = 0x2b;
          }
          puVar23 = puVar22;
          if ((int)(uVar20 << 0x1f) < 0) {
            puVar23 = puVar22 + 1;
            *puVar22 = 0x20;
          }
          puVar22 = puVar23;
          if ((int)(uVar20 << 0x1c) < 0) {
            puVar22 = puVar23 + 1;
            *puVar23 = 0x23;
          }
          *puVar22 = 0;
          if ((int)uVar6 < 0) {
            iVar8 = 0x1f;
          }
          else {
            if (0x144 < (int)uVar6) {
              uVar6 = 0x145;
            }
            iVar8 = curl_msnprintf(puVar22,0x1f,"%ld");
            puVar22 = puVar22 + iVar8;
            iVar8 = 0x1f - iVar8;
          }
          if (-1 < (int)local_fd0) {
            dVar34 = (double)(&local_c30)[iVar15 * 3 + 2];
            bVar31 = (byte **)uVar6 == local_fd0;
            uVar10 = uVar6 - (int)local_fd0;
            if ((int)uVar6 >= (int)local_fd0) {
              bVar31 = uVar6 == 0;
              uVar10 = uVar6;
            }
            if (bVar31 || (int)uVar10 < 0 !=
                          ((int)uVar6 < (int)local_fd0 && SBORROW4(uVar6,(int)local_fd0))) {
              iVar16 = 0x144;
            }
            else {
              iVar16 = 0x144 - uVar6;
            }
            for (; 10.0 <= dVar34; dVar34 = dVar34 / 10.0) {
              iVar16 = iVar16 + -1;
            }
            if (iVar16 < (int)local_fd0) {
              local_fd0 = (byte **)(iVar16 - 1);
            }
            iVar8 = curl_msnprintf(puVar22,iVar8,&DAT_0005cf38,
                                   (uint)local_fd0 & ~((int)local_fd0 >> 0x1f));
            puVar22 = puVar22 + iVar8;
          }
          puVar23 = puVar22;
          if ((int)(uVar20 << 0x1a) < 0) {
            puVar23 = puVar22 + 1;
            *puVar22 = 0x6c;
          }
          if ((int)(uVar20 << 0xd) < 0) {
            if ((uVar20 & 0x1000) == 0) {
              uVar13 = 0x65;
            }
            else {
              uVar13 = 0x45;
            }
            *puVar23 = uVar13;
          }
          else if ((int)(uVar20 << 0xc) < 0) {
            if ((uVar20 & 0x1000) == 0) {
              uVar13 = 0x67;
            }
            else {
              uVar13 = 0x47;
            }
            *puVar23 = uVar13;
          }
          else {
            *puVar23 = 0x66;
          }
          puVar23[1] = 0;
          snprintf((char *)local_f78,0x146,(char *)&local_f98,0,
                   *(undefined4 *)(&local_c30 + iVar15 * 3 + 2),
                   *(undefined4 *)((int)&local_c30 + (iVar15 * 6 + 5) * 4));
          ppbVar27 = local_f78;
          cVar3 = (char)local_f78[0];
          while (iVar8 = iVar4, cVar3 != '\0') {
            iVar15 = (*param_2)(cVar3,param_1);
            if (iVar15 == -1) {
              return iVar4;
            }
            ppbVar27 = (byte **)((int)ppbVar27 + 1);
            iVar4 = iVar4 + 1;
            cVar3 = *(char *)ppbVar27;
          }
        }
        param_3 = *local_fd4;
        bVar2 = *param_3;
        local_fd4 = local_fd4 + 1;
        iVar4 = iVar8;
      }
    }
    else {
      bVar2 = *param_3;
      do {
        iVar15 = (*param_2)(bVar2,param_1);
        if (iVar15 == -1) {
          return iVar4;
        }
        param_3 = param_3 + 1;
        bVar2 = *param_3;
        iVar4 = iVar4 + 1;
      } while (bVar2 != 0 && bVar2 != 0x25);
    }
    if (bVar2 == 0) {
      return iVar4;
    }
  } while( true );
code_r0x00036ede:
  local_fd8 = local_fd8 + 1;
  if (uVar10 - 0x30 < 10) {
    iVar4 = 0;
    pbVar5 = pbVar14;
    uVar20 = uVar10;
    while( true ) {
      pbVar14 = pbVar5 + 1;
      if (iVar4 < 0x80) {
        iVar4 = iVar4 * 10 + (uVar20 - 0x30);
      }
      uVar20 = (uint)pbVar5[1];
      if (9 < uVar20 - 0x30) break;
      pbVar5 = pbVar14;
    }
    bVar31 = iVar4 == 0x80;
    if (iVar4 < 0x81) {
      bVar31 = uVar20 == 0x24;
    }
    if (bVar31) {
      local_f78[0] = pbVar5 + 2;
      if (iVar4 != 0) {
        uVar10 = (uint)pbVar5[2];
        goto LAB_00036f1e;
      }
      goto LAB_000376fc;
    }
  }
  else if (uVar10 == 0x24) {
    local_f78[0] = pbVar5 + 2;
LAB_000376fc:
    uVar10 = (uint)pbVar14[1];
    iVar4 = local_fd8;
    goto LAB_00036f1e;
  }
  iVar4 = local_fd8;
LAB_00036f1e:
  uVar20 = 0;
  iVar15 = 0;
  local_fd4 = (byte **)0x0;
  if ((int)ppbVar27 < iVar4) {
    ppbVar27 = (byte **)iVar4;
  }
LAB_00036f2c:
  pbVar5 = local_f78[0];
  switch(uVar10) {
  case 0x20:
  case 0x23:
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x4c:
  case 0x4f:
  case 0x68:
  case 0x6c:
  case 0x71:
  case 0x7a:
    pbVar14 = local_f78[0] + 1;
    local_f78[0] = pbVar14;
    switch(*pbVar5) {
    case 0:
      local_f78[0] = pbVar5;
      uVar10 = (uint)*pbVar5;
      break;
    default:
      uVar10 = (uint)pbVar5[1];
      break;
    case 0x20:
      uVar10 = (uint)pbVar5[1];
      uVar20 = uVar20 | 1;
      break;
    case 0x23:
      uVar10 = (uint)pbVar5[1];
      uVar20 = uVar20 | 8;
      break;
    case 0x2a:
      uVar20 = uVar20 | 0x4000;
      uVar10 = (uint)pbVar5[1];
      local_fd8 = local_fd8 + 1;
      if (uVar10 - 0x30 < 10) {
        iVar15 = 0;
        pbVar5 = pbVar14;
        uVar6 = uVar10;
        while( true ) {
          pbVar14 = pbVar5 + 1;
          if (iVar15 < 0x80) {
            iVar15 = iVar15 * 10 + (uVar6 - 0x30);
          }
          uVar6 = (uint)pbVar5[1];
          if (9 < uVar6 - 0x30) break;
          pbVar5 = pbVar14;
        }
        bVar31 = iVar15 == 0x80;
        if (iVar15 < 0x81) {
          bVar31 = uVar6 == 0x24;
        }
        if (!bVar31) goto LAB_0003743e;
        local_f78[0] = pbVar5 + 2;
        if (iVar15 == 0) goto LAB_00037832;
        uVar10 = (uint)pbVar5[2];
      }
      else if (uVar10 == 0x24) {
        local_f78[0] = pbVar5 + 2;
LAB_00037832:
        uVar10 = (uint)pbVar14[1];
        iVar15 = local_fd8;
      }
      else {
LAB_0003743e:
        iVar15 = local_fd8;
      }
      if ((int)ppbVar27 < iVar15) {
        ppbVar27 = (byte **)iVar15;
      }
      break;
    case 0x2b:
      uVar10 = (uint)pbVar5[1];
      uVar20 = uVar20 | 2;
      break;
    case 0x2d:
      uVar10 = (uint)pbVar5[1];
      uVar20 = uVar20 & 0xfffffeff | 4;
      break;
    case 0x2e:
      if (pbVar5[1] == 0x2a) {
        local_f78[0] = pbVar5 + 2;
        uVar20 = uVar20 | 0x10000;
        local_fd8 = local_fd8 + 1;
        uVar10 = pbVar5[2] - 0x30;
        if ((uVar10 & 0xff) < 10) {
          local_fd4 = (byte **)0x0;
          pbVar5 = pbVar5 + 2;
          while( true ) {
            if ((int)local_fd4 < 0x80) {
              local_fd4 = (byte **)((int)local_fd4 * 10 + uVar10);
            }
            uVar10 = pbVar5[1] - 0x30;
            if (9 < (uVar10 & 0xff)) break;
            pbVar5 = pbVar5 + 1;
          }
          bVar31 = local_fd4 == (byte **)0x80;
          if ((int)local_fd4 < 0x81) {
            bVar31 = pbVar5[1] == 0x24;
          }
          if ((!bVar31) || (local_f78[0] = pbVar5 + 2, local_fd4 == (byte **)0x0))
          goto LAB_00037814;
        }
        else {
          if (pbVar5[2] == 0x24) {
            local_f78[0] = pbVar5 + 3;
          }
LAB_00037814:
          local_fd4 = (byte **)local_fd8;
        }
        if ((int)ppbVar27 < (int)local_fd4) {
          ppbVar27 = local_fd4;
        }
      }
      else {
        local_fd4 = (byte **)strtol((char *)pbVar14,(char **)local_f78,10);
        uVar20 = uVar20 | 0x8000;
      }
      if ((uVar20 & 0x18000) == 0x18000) {
        return 0;
      }
      uVar10 = (uint)*local_f78[0];
      break;
    case 0x30:
      if (-1 < (int)(uVar20 << 0x1d)) {
        uVar20 = uVar20 | 0x100;
      }
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      uVar20 = uVar20 | 0x2000;
      iVar15 = strtol((char *)pbVar5,(char **)local_f78,10);
      uVar10 = (uint)*local_f78[0];
      break;
    case 0x4c:
      uVar10 = (uint)pbVar5[1];
      uVar20 = uVar20 | 0x80;
      break;
    case 0x4f:
    case 0x71:
      uVar10 = (uint)pbVar5[1];
      goto LAB_00037378;
    case 0x68:
      uVar10 = (uint)pbVar5[1];
      uVar20 = uVar20 | 0x10;
      break;
    case 0x6c:
      uVar10 = (uint)pbVar5[1];
      if (-1 < (int)(uVar20 << 0x1a)) goto LAB_000373a2;
LAB_00037378:
      uVar20 = uVar20 | 0x40;
      break;
    case 0x7a:
      uVar10 = (uint)pbVar5[1];
LAB_000373a2:
      uVar20 = uVar20 | 0x20;
    }
    goto LAB_00036f2c;
  default:
    iVar4 = iVar4 + -1;
    if (0x7f < iVar4) {
      return 0;
    }
    switch(uVar10) {
    case 0x45:
      uVar20 = uVar20 | 0x41000;
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 7;
      break;
    default:
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 0;
      break;
    case 0x47:
      uVar20 = uVar20 | 0x81000;
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 7;
      break;
    case 0x53:
      uVar20 = uVar20 | 8;
    case 0x73:
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 1;
      break;
    case 0x58:
      uVar20 = uVar20 | 0x1a00;
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 3;
      break;
    case 99:
      uVar20 = uVar20 | 0x20000;
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 3;
      break;
    case 100:
    case 0x69:
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 3;
      break;
    case 0x65:
      uVar20 = uVar20 | 0x40000;
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 7;
      break;
    case 0x66:
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 7;
      break;
    case 0x67:
      uVar20 = uVar20 | 0x80000;
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 7;
      break;
    case 0x6e:
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 4;
      break;
    case 0x6f:
      uVar20 = uVar20 | 0x400;
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 3;
      break;
    case 0x70:
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 2;
      break;
    case 0x75:
      uVar20 = uVar20 | 0x200;
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 3;
      break;
    case 0x78:
      uVar20 = uVar20 | 0xa00;
      puVar9 = &local_c30 + iVar4 * 3;
      *(undefined4 *)(&local_c30 + iVar4 * 3) = 3;
    }
    *(uint *)((int)puVar9 + 4) = uVar20;
    *(int *)(puVar9 + 1) = iVar15;
    *(byte ***)((int)puVar9 + 0xc) = local_fd4;
    if ((int)(uVar20 << 0x11) < 0) {
      uVar6 = iVar15 - 1;
      if (0x7f < uVar6) {
        return 0;
      }
      *(uint *)(puVar9 + 1) = uVar6;
      *(undefined4 *)(&local_c30 + uVar6 * 3) = 9;
      *(undefined4 *)((int)&local_c30 + (uVar6 * 6 + 1) * 4) = 0;
      *(undefined4 *)(&local_c30 + uVar6 * 3 + 1) = 0;
      *(undefined4 *)((int)&local_c30 + (uVar6 * 6 + 3) * 4) = 0;
    }
    if ((int)(uVar20 << 0xf) < 0) {
      uVar20 = (int)local_fd4 - 1;
      if (0x7f < uVar20) {
        return 0;
      }
      *(uint *)((int)puVar9 + 0xc) = uVar20;
      *(undefined4 *)(&local_c30 + uVar20 * 3) = 9;
      *(undefined4 *)((int)&local_c30 + (uVar20 * 6 + 1) * 4) = 0;
      *(undefined4 *)(&local_c30 + uVar20 * 3 + 1) = 0;
      *(undefined4 *)((int)&local_c30 + (uVar20 * 6 + 3) * 4) = 0;
    }
    if (uVar10 != 0) {
      pbVar5 = local_f78[0] + 1;
    }
    *local_fd0 = pbVar5;
    local_fd0 = local_fd0 + 1;
  }
  goto LAB_00036e4a;
}
