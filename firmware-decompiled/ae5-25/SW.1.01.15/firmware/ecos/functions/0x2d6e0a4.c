// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d10b6c、FUN_ram_02d1ab72、FUN_ram_02d6d518，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6e4a4，按多分支选择处理路径。
// 名称：FUN_ram_02d6e0a4
// 地址：0x2d6e0a4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6e0a4(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int unaff_gp;
  char local_4c;
  char local_4b;
  ushort local_4a;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;

  if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x9de,"DVDVR_NAV_MainRoutine");
    return;
  }
  FUN_ram_02d10b6c(&local_48,0,0xc);
  *(undefined1 *)(param_1 + 0x84) = 1;
  do {
    do {
      while( true ) {
        FUN_ram_02d1ab72(*(undefined4 *)(param_1 + 8),&local_48,0xc,0xffffffff);
        uVar12 = local_40;
        uVar10 = local_44;
        if ((local_48 & 0xffff0000) != 0x10000) break;
        local_4c = '\0';
        uVar10 = local_48 & 0xffff;
        iVar4 = *(int *)(unaff_gp + -0x254c);
        *(uint *)(iVar4 + 100) = *(uint *)(iVar4 + 100) | 2;
        if (uVar10 == 2) {
          *(undefined4 *)(iVar4 + 0x68) = 0;
          FUN_ram_02d6d518(&local_4c);
          if (local_4c == '\x01') {
            FUN_ram_02d6d670();
            iVar4 = FUN_ram_02db36ac(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
            if (iVar4 == 0) {
              iVar4 = *(int *)(unaff_gp + -0x254c);
              uVar10 = *(uint *)(iVar4 + 0x68) | 2;
LAB_ram_02d6e4a4:
              *(uint *)(iVar4 + 0x68) = uVar10;
            }
            else {
              uVar5 = 0x8b0;
              pcVar8 = "_DVDVR_PlayBack_ObjectDone_ChapterRepeat_Process";
LAB_ram_02d6e394:
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",uVar5,pcVar8);
            }
          }
          else {
            iVar4 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
            uVar3 = *(ushort *)(iVar4 + 8);
            uVar1 = *(undefined1 *)(iVar4 + 6);
            local_3c = 1;
            local_4a = 0;
            FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),&local_3c);
            iVar6 = *(int *)(unaff_gp + -0x254c);
            if ((local_3c == 0x10) || (local_3c == 0x40)) {
              uVar5 = FUN_ram_02d6c3bc(*(undefined2 *)(iVar4 + 8));
              *(undefined4 *)(iVar6 + 0x70) = uVar5;
              iVar6 = FUN_ram_02d6c794();
              if (iVar6 == 0) {
                *(short *)(iVar4 + 8) = *(short *)(iVar4 + 8) + -1;
                FUN_ram_02d6d0c2(&local_4a);
                if (1 < local_4a) {
                  FUN_ram_02d6d0ee(local_4a - 1);
                  *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) =
                       *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) | 4;
                }
              }
              else {
                FUN_ram_02d6d568();
              }
            }
            else {
              piVar13 = *(int **)(iVar6 + 0x7c);
              iVar11 = *piVar13;
              local_4b = '\0';
              if (iVar6 == 0) {
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x7a4,
                                 "_DVDVR_IsLastCellInTitle");
LAB_ram_02d6e23a:
                FUN_ram_02d6d568();
              }
              else {
                FUN_ram_02d6d020(&local_4b);
                if (*(char *)((int)piVar13 + 6) == *(char *)((int)piVar13 + 5)) {
                  uVar10 = (uint)*(ushort *)(iVar11 + 2);
LAB_ram_02d6e22c:
                  uVar10 = *(ushort *)(piVar13 + 2) ^ uVar10;
                }
                else {
                  if (local_4b == '\0') {
                    uVar10 = ((uint)*(ushort *)(piVar13 + 3) + (uint)*(ushort *)((int)piVar13 + 10))
                             - 1;
                    goto LAB_ram_02d6e22c;
                  }
                  uVar10 = (uint)(*(ushort *)(piVar13 + 2) ^ *(ushort *)(iVar11 + 2));
                }
                if (uVar10 == 0) goto LAB_ram_02d6e23a;
                *(short *)(iVar4 + 8) = *(short *)(iVar4 + 8) + 1;
                FUN_ram_02d6d0c2(&local_4a);
                FUN_ram_02d6d0ee(local_4a + 1);
                *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) =
                     *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) | 4;
              }
              if (*(short *)(iVar4 + 8) != 0) {
                iVar6 = *(int *)(unaff_gp + -0x254c);
                uVar5 = FUN_ram_02d6c3bc();
                *(undefined4 *)(iVar6 + 0x70) = uVar5;
              }
            }
            if ((*(char *)(iVar4 + 6) == '\0') || (*(short *)(iVar4 + 8) == 0)) {
              *(undefined1 *)(iVar4 + 6) = uVar1;
              *(ushort *)(iVar4 + 8) = uVar3 & 0xff;
              FUN_ram_02d6d670();
              iVar4 = FUN_ram_02db36ac(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
              if (iVar4 != 0) {
                uVar5 = 0x8a7;
                goto LAB_ram_02d6e38c;
              }
            }
            else {
              if (*(int *)(*(int *)(unaff_gp + -0x254c) + 0x70) != 1) {
                iVar4 = FUN_ram_02d6c794();
                iVar6 = *(int *)(unaff_gp + -0x254c);
                if ((iVar4 == 0) || (*(int *)(iVar6 + 0x74) != 4)) {
                  FUN_ram_02db3ac6(*(undefined4 *)(iVar6 + 0x24),iVar6 + 0x74);
                  FUN_ram_02db3afc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
                }
                iVar4 = FUN_ram_02db36ac(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
                if (iVar4 == 0) {
                  iVar4 = *(int *)(unaff_gp + -0x254c);
                  uVar10 = *(uint *)(iVar4 + 0x68) | 1;
                  goto LAB_ram_02d6e4a4;
                }
                uVar5 = 0x898;
LAB_ram_02d6e38c:
                pcVar8 = "_DVDVR_OnCellPlaybackDone";
                goto LAB_ram_02d6e394;
              }
              iVar4 = FUN_ram_02d6ccfc();
              if (iVar4 == -8) {
                pcVar9 = *(code **)(*(int *)(unaff_gp + -0x254c) + 0x2c);
                (*pcVar9)(7,0,*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x28),pcVar9);
              }
            }
          }
        }
        else if (uVar10 == 0x11) {
          *(uint *)(iVar4 + 0x6c) = *(uint *)(iVar4 + 0x6c) | 0x10;
          FUN_ram_02d6c484();
        }
        else if (uVar10 == 1) {
          if ((*(uint *)(iVar4 + 0x68) & 1) == 0) {
            if ((*(uint *)(iVar4 + 0x68) >> 1 & 1) != 0) {
              FUN_ram_02d6f1e8();
              local_3c = 0x2000a;
              iVar4 = *(int *)(unaff_gp + -0x254c);
              local_38 = (uint)*(byte *)(*(int *)(iVar4 + 0x7c) + 6);
              local_34 = (uint)*(ushort *)(iVar4 + 0x4c);
              iVar4 = FUN_ram_02d1a954(*(undefined4 *)(iVar4 + 8),&local_3c,0xc);
              if (iVar4 == 0) {
                FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18));
                FUN_ram_02d6d670();
              }
              else {
                FUN_ram_02d6fbe8();
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x8e9,
                                 "_DVDVR_PlayBack_Done_ChapterRepeat_Process");
                FUN_ram_02e6869e("[-VR] Send Repeat Chapter fail...\n");
              }
              iVar4 = *(int *)(unaff_gp + -0x254c);
              uVar10 = *(uint *)(iVar4 + 0x68) & 0xfffffffd;
              goto LAB_ram_02d6e4a4;
            }
            bVar2 = *(byte *)(*(int *)(iVar4 + 0x7c) + 6);
            if (bVar2 < *(byte *)(*(int *)(iVar4 + 0x7c) + 5)) {
              FUN_ram_02d6f1e8();
              local_3c = 0x2000a;
              local_38 = (uint)(byte)(bVar2 + 1);
              local_34 = uVar10;
              iVar4 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 8),&local_3c,
                                       0xc);
              if (iVar4 == 0) {
                FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18));
                FUN_ram_02d6d670();
                goto LAB_ram_02d6e576;
              }
              FUN_ram_02d6fbe8();
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x914,
                               "_DVDVR_PlayBack_Done_Process");
              FUN_ram_02e6869e("[-VR] Send Repeat Chapter fail...\n");
            }
            pcVar9 = *(code **)(*(int *)(unaff_gp + -0x254c) + 0x2c);
            (*pcVar9)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x28),pcVar9);
            FUN_ram_02d73b5c(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x7c));
            iVar4 = *(int *)(unaff_gp + -0x254c);
            *(undefined4 *)(iVar4 + 0x7c) = 0;
            FUN_ram_02d73b5c(*(undefined4 *)(iVar4 + 0x80));
            *(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x80) = 0;
            FUN_ram_02d6cc1c(2);
          }
          else {
            iVar4 = FUN_ram_02d6ccfc();
            if (iVar4 == -8) {
              pcVar9 = *(code **)(*(int *)(unaff_gp + -0x254c) + 0x2c);
              (*pcVar9)(7,0,*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x28),pcVar9);
            }
            iVar6 = *(int *)(unaff_gp + -0x254c);
            iVar4 = *(int *)(iVar6 + 0x74);
            if (iVar4 == 0x10) {
              FUN_ram_02db3870(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x78));
              uVar5 = 6;
LAB_ram_02d6e400:
              *(undefined4 *)(unaff_gp + 0x1f704) = uVar5;
            }
            else {
              if (iVar4 == 0x20) {
                FUN_ram_02db399c(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x78));
                uVar5 = 7;
                goto LAB_ram_02d6e400;
              }
              if (iVar4 == 8) {
                FUN_ram_02db3744(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x78));
                uVar5 = 5;
                goto LAB_ram_02d6e400;
              }
            }
            iVar4 = *(int *)(unaff_gp + -0x254c);
            *(undefined4 *)(iVar4 + 0x74) = 0;
            *(undefined4 *)(iVar4 + 0x78) = 0;
            *(uint *)(iVar4 + 0x68) = *(uint *)(iVar4 + 0x68) & 0xfffffffe;
          }
        }
LAB_ram_02d6e576:
        puVar7 = (uint *)(*(int *)(unaff_gp + -0x254c) + 100);
        *puVar7 = *puVar7 & 0xfffeffff;
        *puVar7 = *puVar7 & 0xfffffffd;
      }
    } while ((local_48 & 0xffff0000) != 0x20000);
    switch(local_48 & 0xffff) {
    case 1:
      *(undefined1 *)(param_1 + 0x31) = 1;
      while (*(char *)(param_1 + 0x31) != '\0') {
        FUN_ram_02d1aff2(1);
      }
      iVar4 = FUN_ram_02d6dd3a();
      if (iVar4 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0xa05,"DVDVR_NAV_MainRoutine");
        FUN_ram_02e6869e("[-VR] Warning!! Not able to stop PE.\n");
      }
      if ((*(int *)(*(int *)(unaff_gp + -0x254c) + 0x24) != 0) &&
         (iVar4 = FUN_ram_02db2ede(), iVar4 != 0)) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0xa0d,"DVDVR_NAV_MainRoutine");
        FUN_ram_02e6869e("[-VR] Warning!! Not able to close PE.\n");
      }
      *(undefined4 *)(unaff_gp + -0x254c) = 0;
      FUN_ram_02d6c6b8(param_1);
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_ram_02d73b5c();
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
      if (*(int *)(param_1 + 0x7c) != 0) {
        FUN_ram_02d73b5c();
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
      FUN_ram_02d73b5c(param_1);
      *(undefined4 *)(unaff_gp + 0x1f704) = 0;
      FUN_ram_02d63d56();
      FUN_ram_02d1a134();
      return;
    case 2:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      FUN_ram_02d6cc1c(1);
      iVar4 = FUN_ram_02d6d06e(0);
      if (iVar4 == 0) {
        iVar4 = FUN_ram_02d7211c(*(undefined4 *)(unaff_gp + -0x254c));
        if (iVar4 == 0) {
          FUN_ram_02d6cc1c(2);
          FUN_ram_02ddc0b4(0x1b);
          iVar4 = *(int *)(unaff_gp + -0x254c);
          uVar5 = 3;
          pcVar9 = *(code **)(iVar4 + 0x2c);
LAB_ram_02d6e7ca:
          (*pcVar9)(uVar5,0,*(undefined4 *)(iVar4 + 0x28),pcVar9);
          break;
        }
        FUN_ram_02e6869e("[-VR] Load RTR_VMGI Failed\n");
        FUN_ram_02d6cc1c(0);
        uVar5 = 0x6a7;
      }
      else {
        FUN_ram_02e6869e("[-VR] set PBMode Failed\n");
        FUN_ram_02d6cc1c(0);
        uVar5 = 0x69d;
      }
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",uVar5,"_DVDVR_OnDiscInsert");
      break;
    case 3:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      local_3c = CONCAT31(local_3c._1_3_,0xb);
      FUN_ram_02d6cbce(&local_3c);
      if ((local_3c & 0xff) != 0) {
        iVar4 = FUN_ram_02d6dd3a();
        if (iVar4 < 0) {
          FUN_ram_02e6869e("[-VR] Stop PE Process Fail\n");
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x6bc,"_DVDVR_OnDiscEject");
        }
        else {
          FUN_ram_02d6cc1c(0);
        }
      }
      if ((*(uint *)(unaff_gp + 0x1f75c) & 0x7fffffff) == 0x1b) {
        FUN_ram_02ddc0b4(0);
      }
      pcVar9 = *(code **)(*(int *)(unaff_gp + -0x254c) + 0x2c);
      (*pcVar9)(6,3,*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x28),pcVar9);
      *(undefined1 *)(*(int *)(unaff_gp + -0x254c) + 0x94) = 0;
      break;
    case 4:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      iVar4 = FUN_ram_02d6e062();
      if (iVar4 == 0) {
        uVar5 = 2;
        goto LAB_ram_02d6e902;
      }
      break;
    case 5:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      uVar12 = 1;
      goto LAB_ram_02d6e76a;
    case 8:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      iVar4 = FUN_ram_02d6dca0();
      if (iVar4 == 0) {
        FUN_ram_02db5d2c(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
        *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) =
             *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) | 1;
        goto LAB_ram_02d6e76a;
      }
      break;
    case 9:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      iVar4 = FUN_ram_02d6dca0();
      if (iVar4 == 0) {
        FUN_ram_02db5d2c(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
        FUN_ram_02d6ef3a(uVar10 & 0xffff);
        FUN_ram_02d6d0ee(uVar10 & 0xffff);
        *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) =
             *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) | 4;
        iVar4 = FUN_ram_02d6ccfc();
        if (iVar4 == -8) {
          iVar4 = *(int *)(unaff_gp + -0x254c);
          uVar5 = 7;
          pcVar9 = *(code **)(iVar4 + 0x2c);
          goto LAB_ram_02d6e7ca;
        }
      }
      break;
    case 10:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
LAB_ram_02d6e76a:
      FUN_ram_02d6d4a8(uVar10,uVar12);
      break;
    case 0xb:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      FUN_ram_02d6dce8(uVar12);
      break;
    case 0xc:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      FUN_ram_02d6d4e2(uVar10,uVar12);
      break;
    case 0xd:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      FUN_ram_02d6df80(uVar10);
      break;
    case 0xf:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      FUN_ram_02d6d142(uVar10 & 0xff);
      break;
    case 0x10:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      local_3c = 1;
      FUN_ram_02d6d620(&local_4a);
      if ((char)local_4a == '\0') {
        iVar4 = *(int *)(unaff_gp + -0x254c);
        *(undefined4 *)(iVar4 + 0x54) = 0;
        *(uint *)(iVar4 + 0x50) = uVar12;
        uVar5 = 1;
      }
      else if ((char)local_4a == '\x01') {
        iVar4 = *(int *)(unaff_gp + -0x254c);
        uVar10 = *(uint *)(iVar4 + 0x50);
        if (uVar12 < uVar10) {
          *(uint *)(iVar4 + 0x54) = uVar10;
          *(uint *)(iVar4 + 0x50) = uVar12;
        }
        else {
          if (uVar12 == uVar10) {
            uVar12 = uVar12 + 1;
          }
          *(uint *)(iVar4 + 0x54) = uVar12;
        }
        FUN_ram_02db3ac6(*(undefined4 *)(iVar4 + 0x24),&local_3c);
        if ((((local_3c == 8) || (local_3c == 0x10)) || (local_3c == 0x20)) || (local_3c == 0x40)) {
          FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
        }
        uVar5 = 2;
      }
      else {
        if ((char)local_4a != '\x02') break;
        iVar4 = *(int *)(unaff_gp + -0x254c);
        uVar5 = 0;
        *(undefined4 *)(iVar4 + 0x54) = 0;
        *(undefined4 *)(iVar4 + 0x50) = 0;
      }
      FUN_ram_02d6c668(uVar5);
      break;
    case 0x11:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      FUN_ram_02d6de04();
      uVar5 = 5;
LAB_ram_02d6e902:
      FUN_ram_02d6cc1c(uVar5);
      break;
    case 0x12:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      iVar4 = FUN_ram_02d6ddbc();
      if (iVar4 == 0) {
        uVar5 = 4;
        goto LAB_ram_02d6e902;
      }
      break;
    case 0x13:
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x18),0xffffffff);
      FUN_ram_02d6de04();
    }
    FUN_ram_02d6fbe8();
  } while( true );
}
