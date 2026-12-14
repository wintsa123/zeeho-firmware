// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000d1dc、FUN_0001f598、FUN_0000d59e、FUN_000139cc、FUN_0001f5bc，使用字符串 "<jemalloc>: Conf string ends with key "，并访问全局量 DAT_0003d7a8，根据条件分支处理。
// 名称：FUN_00013e98
// 地址：0x13e98
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00013e98(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined8 uVar13;
  byte *local_1048;
  int local_1034;
  byte local_1030 [4100];
  int local_2c;

  local_2c = DAT_0003d7a8;
  pbVar10 = DAT_0003ef24;
  if (DAT_0003ef24 == (byte *)0x0) {
    local_1030[0] = 0;
    pbVar10 = local_1030;
  }
  do {
    if (*pbVar10 == 0) {
LAB_000143c8:
      if (local_2c != DAT_0003d7a8) {
        FUN_0000d1dc();
      }
      return;
    }
    pbVar12 = pbVar10;
    while( true ) {
      do {
        while( true ) {
          pbVar7 = pbVar12;
          pbVar12 = pbVar7 + 1;
          uVar6 = (uint)*pbVar7;
          if (uVar6 < 0x5b) break;
          if ((uVar6 != 0x5f) && ((uVar6 < 0x5f || (0x19 < uVar6 - 0x61)))) goto LAB_00013f28;
        }
      } while (0x40 < uVar6);
      if (0x39 < uVar6) break;
      if (uVar6 < 0x30) {
        if (uVar6 != 0) goto LAB_00013f28;
        if (pbVar7 == pbVar10) goto LAB_000143c8;
        pcVar1 = "<jemalloc>: Conf string ends with key\n";
        goto LAB_00013f2e;
      }
    }
    if (uVar6 != 0x3a) {
LAB_00013f28:
      pcVar1 = "<jemalloc>: Malformed conf string\n";
LAB_00013f2e:
      FUN_0001f598(pcVar1);
      goto LAB_000143c8;
    }
    pbVar12 = pbVar7 + 1;
    iVar11 = (int)pbVar7 - (int)pbVar10;
    local_1048 = pbVar12;
    do {
      pbVar7 = local_1048;
      local_1048 = pbVar7 + 1;
      if (*pbVar7 == 0) {
        pbVar8 = pbVar7 + -(int)pbVar12;
        local_1048 = pbVar7;
        goto LAB_00013f60;
      }
    } while (*pbVar7 != 0x2c);
    if (pbVar7[1] == 0) {
      FUN_0001f598("<jemalloc>: Conf string ends with comma\n");
    }
    pbVar8 = local_1048 + ~(uint)pbVar12;
LAB_00013f60:
    if (iVar11 == 5) {
      iVar2 = FUN_0000d59e("abort",pbVar10,5);
      if (iVar2 != 0) goto LAB_00014032;
      iVar11 = FUN_0000d59e(&DAT_00033048,pbVar12,pbVar8);
      if ((iVar11 != 0) || (pbVar8 != (byte *)0x4)) {
        iVar11 = FUN_0000d59e("false",pbVar12,pbVar8);
        if ((iVar11 != 0) || (pbVar8 != (byte *)0x5)) {
          iVar11 = 5;
          pcVar1 = "Invalid conf value";
          goto LAB_0001436c;
        }
        puVar5 = &DAT_0003e3c8;
        goto LAB_000142f4;
      }
      puVar5 = &DAT_0003e3c8;
LAB_000142d6:
      *puVar5 = 1;
    }
    else {
      if ((iVar11 == 8) && (iVar2 = FUN_0000d59e("lg_chunk",pbVar10,8), iVar2 == 0)) {
        FUN_000139cc();
        uVar13 = FUN_0001f5bc(pbVar12,&local_1034,0);
        iVar11 = (int)((ulonglong)uVar13 >> 0x20);
        uVar6 = (uint)uVar13;
        piVar4 = (int *)FUN_00009138();
        if ((*piVar4 == 0) && ((byte *)(local_1034 - (int)pbVar12) == pbVar8)) {
          puVar9 = &DAT_0003b244;
          if (iVar11 == 0 && uVar6 < 0xe) {
            uVar6 = 0xe;
          }
          else {
            if (iVar11 == 0 && uVar6 < 0x20) goto LAB_000141fa;
            uVar6 = 0x1f;
          }
LAB_00014084:
          *puVar9 = uVar6;
          goto LAB_00014372;
        }
        iVar11 = 8;
        pcVar1 = "Invalid conf value";
      }
      else {
LAB_00014032:
        iVar2 = FUN_0000d59e(&DAT_0003306f,pbVar10,iVar11);
        if (iVar2 == 0) {
          iVar2 = 0;
          do {
            iVar3 = FUN_0000d59e((&DAT_0003b248)[iVar2],pbVar12,pbVar8);
            if (iVar3 == 0) {
              iVar3 = FUN_00027d24(iVar2);
              if (iVar3 == 0) {
                puVar9 = &DAT_0003b240;
                uVar6 = (&DAT_0003b248)[iVar2];
                goto LAB_00014084;
              }
              FUN_000139ac("Error setting dss",pbVar10,iVar11,pbVar12,pbVar8);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 3);
          pcVar1 = "Invalid conf value";
        }
        else if (iVar11 == 7) {
          iVar2 = FUN_0000d59e("narenas",pbVar10,7);
          if (iVar2 == 0) {
            FUN_000139cc();
            uVar13 = FUN_0001f5bc(pbVar12,&local_1034,0);
            uVar6 = (uint)uVar13;
            piVar4 = (int *)FUN_00009138();
            if ((*piVar4 == 0) && ((byte *)(local_1034 - (int)pbVar12) == pbVar8)) {
              if ((int)((ulonglong)uVar13 >> 0x20) + -1 + (uint)(uVar6 != 0) == 0 && uVar6 != 0) {
                puVar9 = &DAT_0003e3e4;
LAB_000141fa:
                *puVar9 = uVar6;
                goto LAB_00014372;
              }
              pcVar1 = "Out-of-range conf value";
              goto LAB_0001436c;
            }
          }
          else {
            iVar2 = FUN_0000d59e("redzone",pbVar10,7);
            if (iVar2 != 0) goto LAB_00014362;
            iVar11 = FUN_0000d59e(&DAT_00033048,pbVar12,pbVar8);
            if ((iVar11 == 0) && (pbVar8 == (byte *)0x4)) {
              puVar5 = &DAT_0003e3f1;
              goto LAB_000142d6;
            }
            iVar11 = FUN_0000d59e("false",pbVar12,pbVar8);
            if ((iVar11 == 0) && (pbVar8 == (byte *)0x5)) {
              puVar5 = &DAT_0003e3f1;
              goto LAB_000142f4;
            }
          }
          pcVar1 = "Invalid conf value";
          iVar11 = 7;
        }
        else if (iVar11 == 0xd) {
          iVar2 = FUN_0000d59e("lg_dirty_mult",pbVar10,0xd);
          if (iVar2 == 0) {
            FUN_000139cc();
            uVar6 = FUN_0001332c(pbVar12,&local_1034,0);
            piVar4 = (int *)FUN_00009138();
            if ((*piVar4 == 0) && ((byte *)(local_1034 - (int)pbVar12) == pbVar8)) {
              if (uVar6 + 1 < 0x21) {
                puVar9 = &DAT_0003b23c;
                goto LAB_000141fa;
              }
              pcVar1 = "Out-of-range conf value";
              goto LAB_0001436c;
            }
            pcVar1 = "Invalid conf value";
          }
          else {
LAB_000142fc:
            iVar2 = FUN_0000d59e("lg_tcache_max",pbVar10,0xd);
            if (iVar2 != 0) goto LAB_00014362;
            FUN_000139cc();
            iVar11 = FUN_0001332c(pbVar12,&local_1034,0);
            piVar4 = (int *)FUN_00009138();
            if ((*piVar4 == 0) && ((byte *)(local_1034 - (int)pbVar12) == pbVar8)) {
              if (iVar11 + 1U < 0x21) {
                DAT_0003b22c = iVar11;
                goto LAB_00014372;
              }
              pcVar1 = "Out-of-range conf value";
            }
            else {
              pcVar1 = "Invalid conf value";
            }
          }
          iVar11 = 0xd;
        }
        else {
          if (iVar11 == 0xb) {
            iVar2 = FUN_0000d59e("stats_print",pbVar10,0xb);
            if (iVar2 == 0) {
              iVar11 = FUN_0000d59e(&DAT_00033048,pbVar12,pbVar8);
              if ((iVar11 == 0) && (pbVar8 == (byte *)0x4)) {
                iVar11 = -0xb0;
LAB_000142d0:
                puVar5 = *(undefined1 **)((int)&PTR_00039ff4 + iVar11);
                goto LAB_000142d6;
              }
              iVar11 = FUN_0000d59e("false",pbVar12,pbVar8);
              if ((iVar11 != 0) || (pbVar8 != (byte *)0x5)) {
                iVar11 = 0xb;
                pcVar1 = "Invalid conf value";
                goto LAB_0001436c;
              }
              iVar11 = -0xb0;
LAB_000142f0:
              puVar5 = *(undefined1 **)((int)&PTR_00039ff4 + iVar11);
LAB_000142f4:
              *puVar5 = 0;
              goto LAB_00014372;
            }
          }
          else {
            if (iVar11 == 4) {
              iVar2 = FUN_0000d59e(&DAT_000330bf,pbVar10,4);
              if (iVar2 == 0) {
                iVar11 = FUN_0000d59e(&DAT_00033048,pbVar12,pbVar8);
                if ((iVar11 == 0) && (pbVar8 == (byte *)0x4)) {
                  puVar5 = &DAT_0003e3d4;
                  goto LAB_000142d6;
                }
                iVar11 = FUN_0000d59e("false",pbVar12,pbVar8);
                if ((iVar11 == 0) && (pbVar8 == (byte *)0x5)) {
                  puVar5 = &DAT_0003e3d4;
                  goto LAB_000142f4;
                }
              }
              else {
LAB_00014258:
                iVar2 = FUN_0000d59e(&DAT_000330d7,pbVar10,4);
                if (iVar2 != 0) goto LAB_00014362;
                iVar11 = FUN_0000d59e(&DAT_00033048,pbVar12,pbVar8);
                if ((iVar11 == 0) && (pbVar8 == (byte *)0x4)) {
                  puVar5 = &DAT_0003e3f0;
                  goto LAB_000142d6;
                }
                iVar11 = FUN_0000d59e("false",pbVar12,pbVar8);
                if ((iVar11 == 0) && (pbVar8 == (byte *)0x5)) {
                  puVar5 = &DAT_0003e3f0;
                  goto LAB_000142f4;
                }
              }
              pcVar1 = "Invalid conf value";
              iVar11 = 4;
              goto LAB_0001436c;
            }
            if (iVar11 == 10) {
              iVar2 = FUN_0000d59e("quarantine",pbVar10,10);
              if (iVar2 == 0) {
                FUN_000139cc();
                uVar13 = FUN_0001f5bc(pbVar12,&local_1034,0);
                uVar6 = (uint)uVar13;
                piVar4 = (int *)FUN_00009138();
                if ((*piVar4 == 0) && ((byte *)(local_1034 - (int)pbVar12) == pbVar8)) {
                  if ((int)((ulonglong)uVar13 >> 0x20) == 0) {
                    puVar9 = &DAT_0003e3ec;
                    goto LAB_000141fa;
                  }
                  pcVar1 = "Out-of-range conf value";
                  pbVar8 = (byte *)(local_1034 - (int)pbVar12);
                }
                else {
                  pcVar1 = "Invalid conf value";
                }
                iVar11 = 10;
                goto LAB_0001436c;
              }
            }
            else {
              if (iVar11 == 4) goto LAB_00014258;
              if (iVar11 == 6) {
                iVar2 = FUN_0000d59e("tcache",pbVar10,6);
                if (iVar2 == 0) {
                  iVar11 = FUN_0000d59e(&DAT_00033048,pbVar12,pbVar8);
                  if ((iVar11 != 0) || (pbVar8 != (byte *)0x4)) {
                    iVar11 = FUN_0000d59e("false",pbVar12,pbVar8);
                    if ((iVar11 == 0) && (pbVar8 == (byte *)0x5)) {
                      iVar11 = -0xac;
                      goto LAB_000142f0;
                    }
                    iVar11 = 6;
                    pcVar1 = "Invalid conf value";
                    goto LAB_0001436c;
                  }
                  iVar11 = -0xac;
                  goto LAB_000142d0;
                }
              }
              else if (iVar11 == 0xd) goto LAB_000142fc;
            }
          }
LAB_00014362:
          pcVar1 = "Invalid conf pair";
        }
      }
LAB_0001436c:
      FUN_000139ac(pcVar1,pbVar10,iVar11,pbVar12,pbVar8);
    }
LAB_00014372:
    pbVar10 = local_1048;
  } while( true );
}
