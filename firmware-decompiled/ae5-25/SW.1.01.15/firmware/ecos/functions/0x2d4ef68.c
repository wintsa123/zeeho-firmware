// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a134、FUN_ram_02d1adfc、s、FUN_ram_02d55ae6，使用字符串 "[PGC] Polling Routine Shutdown "，并访问全局量 LAB_ram_02d4f760，根据条件分支处理。
// 名称：FUN_ram_02d4ef68
// 地址：0x2d4ef68
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4ef68(int param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int unaff_gp;
  char local_48;
  char local_47;
  short local_46;
  ushort local_44;
  short local_42;
  uint local_40;
  uint local_3c;
  uint local_38;

  local_46 = 0;
  *(undefined1 *)(param_1 + 0x151) = 1;
  do {
    if (*(char *)(param_1 + 0x6c) != '\0') {
LAB_ram_02d4f760:
      *(undefined1 *)(param_1 + 0x6c) = 0;
      FUN_ram_02e6869e("[PGC] Polling Routine Shutdown\n");
      FUN_ram_02d1a134();
      return;
    }
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x2c),0xffffffff);
    if (*(int *)(unaff_gp + -0x25c4) == 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1e9d,"DVD_PGC_PollingRoutine");
      goto LAB_ram_02d4f760;
    }
    FUN_ram_02d55ae6(&local_46);
    if ((local_46 != 0) && (*(short *)(unaff_gp + -0x1e30c) == 0)) {
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    *(short *)(unaff_gp + -0x1e30c) = local_46;
    uVar4 = *(uint *)(param_1 + 0x70);
    *(uint *)(param_1 + 0x70) = uVar4 + 1;
    if (9 < uVar4) {
      local_48 = '\0';
      local_44 = 0;
      local_42 = 0;
      iVar9 = 0;
      local_47 = '\x03';
      bVar3 = false;
      do {
        FUN_ram_02d55ae6(&local_44);
        FUN_ram_02d4ea56(&local_48);
        if ((*(char *)(param_1 + 0x54) == '\x04') && (local_48 != '\x02')) {
          if (local_44 == 1) {
            local_40 = local_40 & 0xffff0000;
            iVar5 = FUN_ram_02d55b18(&local_40);
            if (iVar5 == 0) {
              *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) =
                   *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) | 0x10;
              FUN_ram_02d55ae6(&local_42);
              if (local_42 == 1) {
                FUN_ram_02d4ea56(&local_47);
                if (local_47 == '\x02') {
                  pcVar6 = "[PGC]: NAV Timer Encounter Pause, Pause NAVTimer.\n";
                  goto LAB_ram_02d4f098;
                }
                if (local_47 == '\0') {
                  FUN_ram_02e6869e("[PGC]: NAV Timer Encounter Stop, Drop NAVTimer.\n");
                  FUN_ram_02d55644(0);
                }
                else {
                  if (((*(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) & 0xffffffef) == 0) &&
                     (*(int *)(*(int *)(unaff_gp + -0x25c4) + 100) == 0)) {
                    iVar5 = FUN_ram_02d4d158();
                    if (iVar5 == 0) {
                      FUN_ram_02d4d202();
                      FUN_ram_02e6869e("[TIMER TEST] PGCN: %d send to PGC main routine.\n",
                                       local_40 & 0xffff);
                      local_3c = 0x20004;
                      local_38 = local_40 & 0xffff;
                      iVar5 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x10),&local_3c,0xc);
                      if (iVar5 != 0) {
                        FUN_ram_02d4d58e();
                        FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1d51,
                                         "_DVD_PGC_ProcessNVTMR");
                        pcVar6 = "[PGC]: Send Timer Done Error\n";
                        goto LAB_ram_02d4f098;
                      }
                      FUN_ram_02d55644();
                      bVar3 = true;
                      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
                      goto LAB_ram_02d4f172;
                    }
                  }
                  else {
                    FUN_ram_02e6869e("[PGC]: NAV Timer Encounter Transition, Plz Wait again.\n");
                    FUN_ram_02e6869e("[%x] [%x]\n,",
                                     *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x60),
                                     *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 100));
                  }
                  iVar9 = iVar9 + 1;
                }
              }
              else {
                pcVar6 = "[PGC]: NAV Timer Encounter UO, Drop NAVTimerCmd.\n";
LAB_ram_02d4f098:
                FUN_ram_02e6869e(pcVar6);
              }
LAB_ram_02d4f172:
              iVar5 = *(int *)(unaff_gp + -0x25c4);
              *(uint *)(iVar5 + 0x60) = *(uint *)(iVar5 + 0x60) & 0xffffffef;
              if ((iVar9 == 0) || ((int)(uint)*(byte *)(iVar5 + 8) < iVar9)) break;
              FUN_ram_02d1aff2(0x32);
            }
            else {
              FUN_ram_02e6869e("[PGC]: Retrieve TT_PGCN for Timer Failed.\n");
            }
          }
          else if (1 < local_44) {
            FUN_ram_02d55644(local_44 - 1);
            uVar4 = (uint)local_44;
            uVar8 = FUN_ram_02d1a7c6();
            FUN_ram_02e6869e("[Timer] Count down: %d. RTC[%d]\n",uVar4 - 1,uVar8);
          }
        }
      } while (iVar9 != 0);
      if (bVar3) {
        FUN_ram_02d4ec96();
        FUN_ram_02d4c8c6(param_1);
      }
      else {
        local_40 = CONCAT31(local_40._1_3_,3);
        FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
        cVar1 = *(char *)(param_1 + 0x5c);
        cVar2 = *(char *)(param_1 + 0x5a);
        FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x1c));
        FUN_ram_02d4ea56(&local_40);
        if ((char)local_40 == '\x01') {
          if ((((cVar1 == '\x02') || (cVar1 == '\x04')) && (cVar2 != '\0')) && (cVar2 != -1)) {
            if (cVar2 != '\x01') {
              FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
              *(char *)(param_1 + 0x5a) = *(char *)(param_1 + 0x5a) + -1;
              goto LAB_ram_02d4f3b8;
            }
            *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) =
                 *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) | 0x10;
            FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
            cVar1 = *(char *)(param_1 + 0x5c);
            cVar2 = *(char *)(param_1 + 0x5a);
            FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x1c));
            if (((cVar2 == '\0') || (cVar2 == -1)) || ((cVar1 != '\x02' && (cVar1 != '\x04')))) {
              pcVar6 = "[PGC]: StillCountDown Encounter UO, Drop StillCountDown Cmd.\n";
LAB_ram_02d4f344:
              FUN_ram_02e6869e(pcVar6);
            }
            else {
              if (((*(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) & 0xffffffef) != 0) ||
                 (*(int *)(*(int *)(unaff_gp + -0x25c4) + 100) != 0)) {
                pcVar6 = "[PGC]: StillCountDown Encounter Transition, Plz Wait again.\n";
                goto LAB_ram_02d4f344;
              }
              iVar9 = FUN_ram_02d4d158();
              if (iVar9 == 0) {
                FUN_ram_02d4d202();
                if (cVar1 == '\x02') {
                  local_3c = 0x20003;
                }
                else {
                  if (cVar1 != '\x04') {
                    FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
                    *(undefined1 *)(param_1 + 0x5a) = 0;
                    *(undefined1 *)(param_1 + 0x5b) = 0;
                    FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x1c));
                    FUN_ram_02d4d58e();
                    pcVar6 =
                    "[PGC]: StillCountDown Encounter StateChange, Drap this StillCountDown Cmd.\n";
                    goto LAB_ram_02d4f344;
                  }
                  local_3c = 0x2000f;
                }
                local_38 = 0;
                iVar9 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x10),&local_3c,0xc);
                if (iVar9 != 0) {
                  FUN_ram_02d4d58e();
                  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1cd6,
                                   "_DVD_PGC_ProcessStillCountDown");
                  pcVar6 = "[PGC]: Send Still Done Error\n";
                  goto LAB_ram_02d4f344;
                }
                FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
                *(char *)(param_1 + 0x5a) = *(char *)(param_1 + 0x5a) + -1;
                FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x1c));
                FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x30));
              }
            }
            *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) =
                 *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) & 0xffffffef;
            if (*(char *)(param_1 + 0x5a) == '\0') {
              FUN_ram_02d4d6c2();
            }
          }
        }
        else if (cVar2 != '\0') {
          FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
          *(undefined1 *)(param_1 + 0x5a) = 0;
          *(undefined1 *)(param_1 + 0x5b) = 0;
          *(undefined1 *)(param_1 + 0x5c) = 0;
LAB_ram_02d4f3b8:
          FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x1c));
        }
      }
      if (param_1 != 0) {
        uVar4 = 0;
        do {
          uVar10 = uVar4 & 0xffff;
          local_40 = local_40 & 0xffffff00;
          FUN_ram_02d5520a(uVar10,&local_40);
          if ((char)local_40 == '\x01') {
            local_3c = local_3c & 0xffff0000;
            FUN_ram_02d5523e(uVar10,&local_3c);
            uVar7 = local_3c & 0xffff;
            if (uVar7 == 0xffff) {
              uVar7 = 0;
            }
            else {
              local_3c = CONCAT22(local_3c._2_2_,(short)local_3c + 1);
            }
            FUN_ram_02d551a4(uVar10,uVar7);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0x10);
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    local_42 = CONCAT11(local_42._1_1_,3);
    if (param_1 == 0) {
      uVar8 = 0x1daa;
LAB_ram_02d4f464:
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar8,
                       "_DVD_PGC_ProcessRepeatABMonitor");
    }
    else {
      iVar9 = FUN_ram_02d4ec5a(&local_47);
      if (iVar9 != 0) {
        uVar8 = 0x1db0;
        goto LAB_ram_02d4f464;
      }
      iVar9 = FUN_ram_02d60c64();
      if ((((iVar9 == 0) || (iVar9 = FUN_ram_02d610dc(), iVar9 != 0)) &&
          (FUN_ram_02d4ea56(&local_42), local_47 == '\x02')) && ((char)local_42 == '\x01')) {
        if (*(char *)(param_1 + 0x7c) == '\0') {
          FUN_ram_02d4eaa4(&local_40);
          if (*(uint *)(param_1 + 0x78) <= local_40) {
            *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) =
                 *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) | 0x10;
            iVar9 = FUN_ram_02d4ec5a(&local_44);
            if (iVar9 != 0) {
              uVar8 = 0x1e0a;
              goto LAB_ram_02d4f5a6;
            }
            if ((char)local_44 != '\x02') goto LAB_ram_02d4f5bc;
            if (((*(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) & 0xffffffef) != 0) ||
               (*(int *)(*(int *)(unaff_gp + -0x25c4) + 100) != 0)) goto LAB_ram_02d4f5da;
            iVar9 = FUN_ram_02d4d158();
            if (iVar9 != 0) goto LAB_ram_02d4f64a;
            FUN_ram_02d4d202();
            local_3c = 0x20011;
            local_38 = *(uint *)(param_1 + 0x74);
            iVar9 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x10),&local_3c,0xc);
            if (iVar9 == 0) goto LAB_ram_02d4f63e;
            FUN_ram_02d4d58e();
            uVar8 = 0x1e2a;
LAB_ram_02d4f628:
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar8,
                             "_DVD_PGC_ProcessRepeatABMonitor");
            pcVar6 = "[PGC]: Send Repeat A-B Error\n";
LAB_ram_02d4f5e2:
            FUN_ram_02e6869e(pcVar6);
            goto LAB_ram_02d4f64a;
          }
        }
        else {
          FUN_ram_02db4064(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_40);
          if (*(uint *)(param_1 + 0x78) <= local_40) {
            *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) =
                 *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) | 0x10;
            iVar9 = FUN_ram_02d4ec5a(&local_44);
            if (iVar9 == 0) {
              if ((char)local_44 != '\x02') {
LAB_ram_02d4f5bc:
                pcVar6 = "[PGC]: Repeat A-B Encounter UO, Drop Repeat A-B.\n";
                goto LAB_ram_02d4f5e2;
              }
              if (((*(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) & 0xffffffef) != 0) ||
                 (*(int *)(*(int *)(unaff_gp + -0x25c4) + 100) != 0)) {
LAB_ram_02d4f5da:
                pcVar6 = "[PGC]: Repeat A-B Encounter Transition, Plz Wait again.\n";
                goto LAB_ram_02d4f5e2;
              }
              iVar9 = FUN_ram_02d4d158();
              if (iVar9 == 0) {
                FUN_ram_02d4d202();
                local_3c = 0x20012;
                local_38 = *(uint *)(param_1 + 0x74);
                iVar9 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x10),&local_3c,0xc);
                if (iVar9 != 0) {
                  FUN_ram_02d4d58e();
                  uVar8 = 0x1deb;
                  goto LAB_ram_02d4f628;
                }
LAB_ram_02d4f63e:
                FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
              }
            }
            else {
              uVar8 = 0x1dcb;
LAB_ram_02d4f5a6:
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar8,
                               "_DVD_PGC_ProcessRepeatABMonitor");
            }
LAB_ram_02d4f64a:
            *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) =
                 *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) & 0xffffffef;
          }
        }
      }
    }
    local_42 = 0;
    local_40 = local_40 & 0xffff0000;
    local_48 = '\0';
    local_47 = '\0';
    local_3c = 0;
    local_44 = CONCAT11(local_44._1_1_,3);
    if (param_1 == 0) {
      uVar8 = 0x1e4f;
LAB_ram_02d4f6dc:
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar8,
                       "_DVD_PGC_SeamlessCellChgMonitor");
    }
    else if (*(char *)(param_1 + 0x5c) == '\0') {
      FUN_ram_02d4ea56(&local_44);
      if (((char)local_44 == '\x01') && (*(int *)(param_1 + 0xd0) == 1)) {
        iVar9 = FUN_ram_02db529e(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_3c,
                                 &local_42,&local_48);
        if (iVar9 != 0) {
          uVar8 = 0x1e60;
          goto LAB_ram_02d4f6dc;
        }
        FUN_ram_02d4c8f8(&local_40,&local_47);
        if (((local_42 == (short)local_40) && (local_48 == local_47)) &&
           (cVar1 = *(char *)(*(int *)(unaff_gp + -0x25c8) + 4),
           *(char *)(unaff_gp + -0x25cc) != cVar1)) {
          (**(code **)(param_1 + 0x40))(cVar1,*(code **)(param_1 + 0x40));
          *(undefined1 *)(unaff_gp + -0x25cc) = *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4);
        }
      }
    }
    iVar9 = FUN_ram_02d60c64();
    if ((iVar9 != 0) && (*(int *)(param_1 + 100) == 0)) {
      *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) =
           *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) | 0x10;
      FUN_ram_02d61134(param_1);
      *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) =
           *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) & 0xffffffef;
    }
  } while( true );
}
