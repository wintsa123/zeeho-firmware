// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02d1ab72、FUN_ram_02d69e64、FUN_ram_02db3ac6，使用字符串 "Enter VCD MainRoutine "，并访问全局量 LAB_ram_02d6a336，按多分支选择处理路径。
// 名称：FUN_ram_02d6a208
// 地址：0x2d6a208
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6a208(void)

{
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  char *pcVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  int unaff_gp;
  undefined1 uStack_61;
  char local_60;
  byte local_5f;
  undefined2 local_5e;
  uint local_5c;
  uint local_58;
  ushort local_54;
  short local_52;
  uint local_50;
  int local_4c;
  uint local_48;

  FUN_ram_02e6869e("Enter VCD MainRoutine\n");
  iVar10 = *(int *)(unaff_gp + -0x2558);
  *(undefined1 *)(iVar10 + 0xd0) = 1;
  FUN_ram_02d10b6c(&local_54,0,8);
  do {
    do {
      while (FUN_ram_02d1ab72(*(undefined4 *)(iVar10 + 8),&local_54,8,0xffffffff), local_52 == 1) {
        FUN_ram_02e6869e("[VCD Task] Receive Msg from PE\n");
        *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) =
             *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) | 2;
        if (local_54 == 7) {
          FUN_ram_02e6869e("[VCD]:  Get  PE_RESPOND_PLAYBACK_DONE_BY_READ_ERROR from PE\n");
          iVar5 = *(int *)(unaff_gp + -0x2558);
          pcVar9 = *(code **)(iVar5 + 0x34);
          uVar3 = 7;
LAB_ram_02d6a336:
          (*pcVar9)(uVar3,0,*(undefined4 *)(iVar5 + 0x30),pcVar9);
        }
        else {
          if (7 < local_54) {
            if (local_54 == 0x17) {
              FUN_ram_02e6869e("[VCD]:  Get  PE_RESPOND_PLAYBACK_FORWARD_TO_TRACK_END from PE\n");
              iVar5 = *(int *)(unaff_gp + -0x2558);
              uVar3 = 0xf;
              pcVar9 = *(code **)(iVar5 + 0x34);
            }
            else {
              if (local_54 != 0x18) goto LAB_ram_02d6a33e;
              FUN_ram_02e6869e("[VCD]:  Get  PE_RESPOND_PLAYBACK_BACKWARD_TO_TRACK_BEGIN from PE\n")
              ;
              iVar5 = *(int *)(unaff_gp + -0x2558);
              uVar3 = 0xe;
              pcVar9 = *(code **)(iVar5 + 0x34);
            }
            goto LAB_ram_02d6a336;
          }
          if (local_54 == 1) {
            FUN_ram_02e6869e("[VCD]:  Get  PE_RESPOND_PLAYBACK_DONE from PE\n");
            FUN_ram_02d69e64();
          }
          else if (local_54 == 2) {
            FUN_ram_02e6869e("[VCD]:  Get  PE_RESPOND_PLAYBACK_OBJECT_DONE from PE\n");
            local_58 = 1;
            local_4c = 0;
            FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_58);
            FUN_ram_02db3afc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_4c);
            iVar5 = *(int *)(unaff_gp + -0x2558);
            *(uint *)(iVar5 + 200) = local_58;
            *(int *)(iVar5 + 0xcc) = local_4c;
          }
        }
LAB_ram_02d6a33e:
        *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) =
             *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 0xfffffffd;
      }
    } while (local_52 != 2);
    FUN_ram_02e6869e("[VCD Task] Receive Msg from IF\n");
    uVar11 = local_50;
    switch(local_54) {
    case 1:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_FINALIZE\n");
      FUN_ram_02d64674();
      goto LAB_ram_02d6ace2;
    case 2:
      pcVar4 = "[VCD Task]:  Get  VCD_NAV_IF_MSG_PLAYTRACK from IF\n";
      goto LAB_ram_02d6a3e0;
    case 3:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_DISCINSERT from IF\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02d69a2a();
      break;
    case 4:
      pcVar4 = "[VCD Task]:  Get  VCD_NAV_IF_MSG_TRKSEARCH from IF\n";
LAB_ram_02d6a3e0:
      FUN_ram_02e6869e(pcVar4);
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02d6693a();
      FUN_ram_02d644f2();
      FUN_ram_02d64b7c(uVar11 & 0xffff);
      FUN_ram_02d669a6(0);
      break;
    case 5:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_STOPPE from IF\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02e6869e("[VCD] Msg Stop PE\n");
      FUN_ram_02d64126(&local_5c);
      FUN_ram_02d640d2(&uStack_61);
      FUN_ram_02d64620(&local_60);
      if (local_60 != '\x05') {
        FUN_ram_02d6693a();
      }
      FUN_ram_02d644f2();
      FUN_ram_02d64558();
      iVar5 = FUN_ram_02db2b40(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60));
      if ((iVar5 == 0) || (local_5c != 0)) {
        FUN_ram_02d63e2a(*(undefined4 *)(unaff_gp + -0x2558),1);
        local_5f = 0;
        FUN_ram_02d64620(&local_5f);
        bVar2 = local_5f;
        if (local_5f == 0) break;
        switch(local_5f) {
        case 1:
        case 2:
        case 4:
          uVar3 = *(undefined2 *)(*(int *)(unaff_gp + -0x2558) + 0x8a);
          FUN_ram_02d6693a();
          FUN_ram_02d644f2();
          FUN_ram_02d64b7c(uVar3);
          FUN_ram_02d669a6(0);
          *(undefined2 *)(*(int *)(unaff_gp + -0x2558) + 0x8a) = 0;
          break;
        case 3:
          FUN_ram_02d66c3a();
          break;
        case 5:
          local_58 = 0;
          FUN_ram_02d6750e(&local_58);
          if (local_58 == 0) {
            FUN_ram_02d669a6(1);
          }
          else if ((local_58 & 0xfffffff7) == 0x10) {
            iVar5 = *(int *)(unaff_gp + -0x2558);
            uVar3 = *(undefined2 *)
                     (*(int *)(*(int *)(iVar5 + 0x48) + 0x10) +
                     (uint)*(byte *)(*(int *)(iVar5 + 0x48) + 0x14) * 2);
            if (local_58 != 0x10) {
              uVar3 = *(undefined2 *)(*(int *)(iVar5 + 0x44) + 0x14);
            }
            FUN_ram_02d6bf1a(iVar5,uVar3,&local_4c);
            FUN_ram_02d64b7c(local_48 & 0xffff);
            FUN_ram_02d671ca(&local_4c,1);
          }
          *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xd2) = 0;
          break;
        case 6:
          FUN_ram_02d6693a();
          FUN_ram_02d644f2();
          FUN_ram_02d645be(0);
          uVar3 = *(undefined2 *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c) + 10);
          FUN_ram_02d6693a();
          FUN_ram_02d644f2();
          FUN_ram_02d64b7c(uVar3);
          FUN_ram_02d669a6(0);
          break;
        case 7:
          local_58 = 0;
          FUN_ram_02d6750e(&local_58);
          if (local_58 == 0x10) {
            FUN_ram_02d6693a();
            iVar5 = FUN_ram_02d66d74(4,&local_5e);
            if (iVar5 != 0) {
              if (iVar5 != 1) {
                if (iVar5 == 2) {
LAB_ram_02d6a7f2:
                  FUN_ram_02d6697a();
                }
                else if (iVar5 == -1) goto LAB_ram_02d6a7e8;
              }
              break;
            }
LAB_ram_02d6a7a8:
            FUN_ram_02d644f2();
            FUN_ram_02d64558();
            FUN_ram_02d6bf1a(*(undefined4 *)(unaff_gp + -0x2558),local_5e,&local_4c);
            FUN_ram_02d64b7c(local_48 & 0xffff);
            FUN_ram_02d68130(&local_4c);
            FUN_ram_02d671ca(&local_4c,0);
            uVar8 = 1;
          }
          else {
            if (local_58 == 0x18) {
              FUN_ram_02d6693a();
              uVar8 = 7;
LAB_ram_02d6a666:
              sVar6 = 0;
LAB_ram_02d6a79c:
              iVar5 = FUN_ram_02d66f7e(uVar8,sVar6,&local_5e);
              goto LAB_ram_02d6a7a4;
            }
            uVar8 = 0x163f;
            pcVar4 = "_VCD_NAV_ReturnProcess";
LAB_ram_02d6a688:
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar8,pcVar4);
            uVar8 = 0;
          }
          FUN_ram_02d646ec(uVar8);
          break;
        case 8:
        case 9:
          local_58 = 0;
          FUN_ram_02d6750e(&local_58);
          if (local_58 != 0x10) {
            if (local_58 == 0x18) {
              if (bVar2 == 9) {
                uVar8 = 3;
              }
              else {
                uVar8 = 2;
              }
              FUN_ram_02d6693a();
              goto LAB_ram_02d6a666;
            }
            uVar8 = 0x16a3;
            pcVar4 = "_VCD_NAV_NextPrevPSDProcess";
            goto LAB_ram_02d6a688;
          }
          if (bVar2 == 9) {
            uVar8 = 3;
          }
          else {
            uVar8 = 2;
          }
          FUN_ram_02d6693a();
          iVar5 = FUN_ram_02d66d74(uVar8,&local_5e);
LAB_ram_02d6a7a4:
          if (iVar5 == 0) goto LAB_ram_02d6a7a8;
          if (iVar5 != 1) {
            if (iVar5 == -1) {
LAB_ram_02d6a7e8:
              FUN_ram_02d69e46();
            }
            else if (iVar5 == 2) goto LAB_ram_02d6a7f2;
          }
          break;
        case 10:
          uVar11 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0x90);
          local_58 = 0;
          FUN_ram_02d6750e(&local_58);
          if (local_58 == 0x18) {
            iVar5 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x44);
            if (*(short *)(iVar5 + 0xc) != -3) {
              uVar7 = uVar11 & 0xffff;
              if ((*(byte *)(iVar5 + 2) <= uVar7) &&
                 ((uVar11 & 0xffff) < (uint)*(byte *)(iVar5 + 1) + (uint)*(byte *)(iVar5 + 2))) {
                FUN_ram_02d6693a();
                iVar5 = FUN_ram_02d66f7e(6,uVar7,&local_5e);
                if (iVar5 == 0) {
                  FUN_ram_02d644f2();
                  FUN_ram_02d64558();
                  FUN_ram_02d6bf1a(*(undefined4 *)(unaff_gp + -0x2558),local_5e,&local_4c);
                  FUN_ram_02d64b7c(local_48 & 0xffff);
                  FUN_ram_02d68130(&local_4c);
                  FUN_ram_02d671ca(&local_4c,0);
                  FUN_ram_02d646ec(1);
                }
                else if (iVar5 != 1) {
                  if (iVar5 == -1) {
                    FUN_ram_02d69e46();
                  }
                  else if (iVar5 == 2) {
                    FUN_ram_02d6697a();
                  }
                }
              }
            }
          }
          else {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x16ea,"_VCD_NAV_NumSelectProcess"
                            );
          }
          *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x90) = 0;
          break;
        case 0xb:
          FUN_ram_02d6693a();
          FUN_ram_02d644f2();
          FUN_ram_02d64558();
          FUN_ram_02d6a0ac(0);
          break;
        case 0xc:
          FUN_ram_02d69e64();
          break;
        case 0xd:
          local_58 = 0;
          sVar6 = *(short *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 0xc);
          FUN_ram_02d6750e(&local_58);
          if (local_58 == 0x18) {
            if (sVar6 != -1) {
              FUN_ram_02d6693a();
              uVar8 = 4;
              goto LAB_ram_02d6a79c;
            }
          }
          else {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1724,
                             "_VCD_NAV_DefaultSelectProcess");
          }
          break;
        case 0xe:
          FUN_ram_02d6826c(*(int *)(unaff_gp + -0x2558) + 0xd4);
        }
        FUN_ram_02d640d2(&local_4c);
        if ((char)local_4c == '\x02') {
          FUN_ram_02d646ec(1);
        }
      }
      FUN_ram_02d642ec(0);
      break;
    case 6:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_TIMESEARCH from IF\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02d66c3a();
      break;
    case 7:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_CHANGE_REPEAT from IF\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02d645be(uVar11);
      break;
    case 8:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_CHANGE_REPEAT  A-B from IF\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      local_5c = 3;
      local_58 = 0;
      FUN_ram_02d665cc(&local_5c);
      FUN_ram_02d66470(&local_58);
      iVar5 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x50);
      if (local_5c == 2) {
LAB_ram_02d6a8fe:
        *(undefined4 *)(iVar5 + 4) = 0;
        *(uint *)(iVar5 + 8) = local_58;
        uVar8 = 0;
      }
      else if (local_5c == 0) {
        *(uint *)(iVar5 + 4) = uVar11;
        *(uint *)(iVar5 + 8) = local_58;
        uVar8 = 1;
      }
      else {
        if (local_5c != 1) goto LAB_ram_02d6a8fe;
        uVar7 = *(uint *)(iVar5 + 4);
        *(uint *)(iVar5 + 8) = uVar11;
        if (uVar11 < uVar7) {
          *(uint *)(iVar5 + 8) = uVar7;
          *(uint *)(iVar5 + 4) = uVar11;
        }
        else if (uVar11 == uVar7) {
          *(uint *)(iVar5 + 8) = uVar11 + 1;
        }
        uVar8 = 2;
      }
      FUN_ram_02d64452(uVar8);
      FUN_ram_02d665cc(&local_5c);
      if (local_5c == 2) {
        local_4c = 0x20005;
        iVar5 = *(int *)(unaff_gp + -0x2558);
        local_48 = 0;
        *(undefined1 *)(iVar5 + 0xd2) = 1;
        *(undefined4 *)(iVar5 + 0x8c) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
        iVar5 = FUN_ram_02d1a954(*(undefined4 *)(iVar5 + 8),&local_4c,8);
        if (iVar5 == 0) {
          FUN_ram_02d646ec(1);
          FUN_ram_02d642ec(5);
        }
        else {
          iVar5 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x50);
          *(undefined4 *)(iVar5 + 4) = 0;
          *(uint *)(iVar5 + 8) = local_58;
          FUN_ram_02d64452(0);
        }
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28));
      }
      break;
    case 9:
      pcVar4 = "[VCD Task]:  Get  VCD_NAV_IF_MSG_PAUSEPE from IF\n";
      goto LAB_ram_02d6a998;
    case 10:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_PAUSEOFF from IF\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02e6869e("[VCD] Msg PAUSE OFF\n");
      FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60));
      break;
    case 0xb:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_STILLOFF from IF\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      local_58 = 0;
      FUN_ram_02d6750e(&local_58);
      if (local_58 == 0x10) {
        iVar5 = FUN_ram_02d66d74(2,&local_5c);
LAB_ram_02d6aa34:
        if (iVar5 == 0) {
          FUN_ram_02d6bf1a(*(undefined4 *)(unaff_gp + -0x2558),local_5c & 0xffff,&local_4c);
          FUN_ram_02d64b7c(local_48 & 0xffff);
          FUN_ram_02d68130(&local_4c);
          FUN_ram_02d671ca(&local_4c,0);
        }
        else if (iVar5 == 2) {
          FUN_ram_02d6697a();
        }
        else if (iVar5 == -1) {
          FUN_ram_02d69e46();
        }
      }
      else {
        if (local_58 == 0x18) {
          iVar5 = FUN_ram_02d66f7e(5,0,&local_5c);
          goto LAB_ram_02d6aa34;
        }
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x15eb,"_VCD_NAV_StillOffProcess");
      }
      FUN_ram_02d644a0(0);
      FUN_ram_02d6417e(0);
      break;
    case 0x10:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_PLAYPSD from IF\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02d6a0ac(uVar11);
      break;
    case 0x12:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_DISCEJECT\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02e6869e("[VCD] Msg Stop PE\n");
      FUN_ram_02d64126(&local_4c);
      FUN_ram_02d640d2(&local_58);
      FUN_ram_02d6693a();
      FUN_ram_02d644f2();
      FUN_ram_02d64558();
      iVar5 = FUN_ram_02db2b40(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60));
      if ((iVar5 < 0) && (local_4c == 0)) {
        FUN_ram_02e6869e("[VCD] Msg PE Stop Failed dRet[%d]\n",iVar5);
      }
      else {
        FUN_ram_02e6869e("[VCD] Msg PE Stopped\n",iVar5);
        FUN_ram_02d63e2a(*(undefined4 *)(unaff_gp + -0x2558),3);
        FUN_ram_02d6417e(0);
        FUN_ram_02d64364(0);
        iVar5 = *(int *)(unaff_gp + -0x2558);
        if (*(int *)(iVar5 + 0x38) != 0) {
          FUN_ram_02d10b6c(*(int *)(iVar5 + 0x38),0,0x7fc);
        }
        if (*(int *)(iVar5 + 0x3c) != 0) {
          FUN_ram_02d10b6c(*(int *)(iVar5 + 0x3c),0,0x7de);
        }
        if (*(int *)(iVar5 + 0x40) != 0) {
          FUN_ram_02d10b6c(*(int *)(iVar5 + 0x40),0,2);
        }
        if (*(int *)(iVar5 + 0x44) != 0) {
          if (*(int *)(*(int *)(iVar5 + 0x44) + 0x18) != 0) {
            FUN_ram_02d1b5be();
          }
          FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x44),0,0x20);
        }
        iVar5 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x48);
        if (iVar5 != 0) {
          if (*(int *)(iVar5 + 0x10) != 0) {
            FUN_ram_02d1b5be();
          }
          FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x48),0,0x18);
        }
        iVar5 = *(int *)(unaff_gp + -0x2558);
        if (*(int *)(iVar5 + 0x4c) != 0) {
          FUN_ram_02d10b6c(*(int *)(iVar5 + 0x4c),0,0x416);
        }
        if (*(int *)(iVar5 + 0x50) != 0) {
          FUN_ram_02d10b6c(*(int *)(iVar5 + 0x50),0,0xc);
        }
        if (*(int *)(iVar5 + 0xb0) != 0) {
          FUN_ram_02d1b5be();
          *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xb0) = 0;
        }
        iVar5 = *(int *)(unaff_gp + -0x2558);
        if (*(int *)(iVar5 + 0xb8) != 0) {
          FUN_ram_02d10b6c(*(int *)(iVar5 + 0xb8),0,0x14);
        }
        if (*(int *)(iVar5 + 0xbc) != 0) {
          FUN_ram_02d10b6c(*(int *)(iVar5 + 0xbc),0,0x18);
        }
        FUN_ram_02d10b6c(iVar5 + 0xd4,0,0x21c);
        *(undefined1 *)(iVar5 + 0xb4) = 0;
        *(undefined4 *)(iVar5 + 0xc0) = 0;
        *(undefined2 *)(iVar5 + 0x88) = 0;
        *(undefined2 *)(iVar5 + 0x7c) = 0;
        *(undefined4 *)(iVar5 + 0xa4) = 0;
        *(undefined4 *)(iVar5 + 0x8c) = 0;
        *(undefined4 *)(iVar5 + 0x78) = 0;
        *(undefined4 *)(iVar5 + 0xa8) = 0;
        *(undefined4 *)(unaff_gp + 0x1f704) = 0;
      }
      pcVar9 = *(code **)(*(int *)(unaff_gp + -0x2558) + 0x34);
      (*pcVar9)(0xd,3,*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x30),pcVar9);
      *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0x2fc) = 0;
      break;
    case 0x13:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_PRESTOPRESUME\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02d6826c(*(int *)(unaff_gp + -0x2558) + 0xd4);
      break;
    case 0x14:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_POWEROFFRESUME\n");
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02d69690(*(int *)(unaff_gp + -0x2558) + 0xd4);
      break;
    case 0x15:
      pcVar4 = "[VCD Task]:  Get  VCD_NAV_IF_MSG_STEPPE from IF\n";
LAB_ram_02d6a998:
      FUN_ram_02e6869e(pcVar4);
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x28),0xffffffff);
      FUN_ram_02d64c4a();
      break;
    case 0x16:
      FUN_ram_02e6869e("[VCD Task]:  Get  VCD_NAV_IF_MSG_SHUTDOWN\n");
LAB_ram_02d6ace2:
      bVar1 = true;
      goto LAB_ram_02d6ace8;
    }
    bVar1 = false;
LAB_ram_02d6ace8:
    FUN_ram_02d64620(&local_4c);
    if ((char)local_4c == '\0') {
      *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) =
           *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 0xfffffffe;
    }
    if (bVar1) {
      *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0x58) = 1;
      while (*(char *)(*(int *)(unaff_gp + -0x2558) + 0x58) != '\0') {
        FUN_ram_02d1aff2(1);
      }
      *(undefined4 *)(unaff_gp + -0x2558) = 0;
      iVar5 = FUN_ram_02db2ede(*(undefined4 *)(iVar10 + 0x60));
      if (iVar5 == 0) {
        iVar5 = FUN_ram_02d1ad52(*(undefined4 *)(iVar10 + 0x10));
        if (iVar5 == 0) {
          iVar5 = FUN_ram_02d1ad52(*(undefined4 *)(iVar10 + 0xc));
          if (iVar5 == 0) {
            iVar5 = FUN_ram_02d1ad52(*(undefined4 *)(iVar10 + 0x14));
            if (iVar5 == 0) {
              iVar5 = FUN_ram_02d1a8e6(*(undefined4 *)(iVar10 + 8));
              if (iVar5 == 0) {
                iVar5 = FUN_ram_02d1ad52(*(undefined4 *)(iVar10 + 0x18));
                if (iVar5 == 0) {
                  iVar5 = FUN_ram_02d1ad52(*(undefined4 *)(iVar10 + 0x1c));
                  if (iVar5 == 0) {
                    iVar5 = FUN_ram_02d1ad52(*(undefined4 *)(iVar10 + 0x28));
                    if (iVar5 == 0) {
                      if (*(int *)(iVar10 + 0x3c) != 0) {
                        FUN_ram_02d73c60(iVar10);
                      }
                      if (*(int *)(iVar10 + 0x4c) != 0) {
                        FUN_ram_02d73c60(iVar10);
                      }
                      if (*(int *)(iVar10 + 0x50) != 0) {
                        FUN_ram_02d73c60(iVar10);
                      }
                      if (*(int *)(iVar10 + 0x38) != 0) {
                        FUN_ram_02d73c60(iVar10);
                      }
                      if (*(int *)(iVar10 + 0x40) != 0) {
                        FUN_ram_02d73c60(iVar10);
                      }
                      if (*(int *)(iVar10 + 0x44) != 0) {
                        if (*(int *)(*(int *)(iVar10 + 0x44) + 0x18) != 0) {
                          FUN_ram_02d1b5be();
                        }
                        FUN_ram_02d73c60(iVar10,*(undefined4 *)(iVar10 + 0x44));
                      }
                      if (*(int *)(iVar10 + 0x48) != 0) {
                        if (*(int *)(*(int *)(iVar10 + 0x48) + 0x10) != 0) {
                          FUN_ram_02d1b5be();
                        }
                        FUN_ram_02d73c60(iVar10,*(undefined4 *)(iVar10 + 0x48));
                      }
                      if (*(int *)(iVar10 + 0xb0) != 0) {
                        FUN_ram_02d1b5be();
                      }
                      if (*(int *)(iVar10 + 0xb8) != 0) {
                        if (*(int *)(*(int *)(iVar10 + 0xb8) + 0x10) != 0) {
                          FUN_ram_02d1b5be();
                        }
                        FUN_ram_02d73c60(iVar10,*(undefined4 *)(iVar10 + 0xb8));
                      }
                      if (*(int *)(iVar10 + 0xbc) != 0) {
                        if (*(int *)(*(int *)(iVar10 + 0xbc) + 0x10) != 0) {
                          FUN_ram_02d1b5be();
                        }
                        FUN_ram_02d73c60(iVar10,*(undefined4 *)(iVar10 + 0xbc));
                      }
                      FUN_ram_02d73b5c(iVar10);
                      *(undefined4 *)(unaff_gp + 0x1f704) = 0;
                      FUN_ram_02d63d56();
                      FUN_ram_02e6869e("[VCD Task] Finalize Done\n");
                      FUN_ram_02d1a134();
                      return;
                    }
                    uVar8 = 0x1b35;
                  }
                  else {
                    uVar8 = 0x1b2e;
                  }
                }
                else {
                  uVar8 = 0x1b27;
                }
              }
              else {
                uVar8 = 0x1b20;
              }
            }
            else {
              uVar8 = 0x1b19;
            }
          }
          else {
            uVar8 = 0x1b12;
          }
        }
        else {
          uVar8 = 0x1b0b;
        }
      }
      else {
        uVar8 = 0x1b04;
      }
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar8,"_VCD_NAV_DestroyDataStructure");
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1cf6,"VCD_NAV_MainRoutine");
      return;
    }
  } while( true );
}
