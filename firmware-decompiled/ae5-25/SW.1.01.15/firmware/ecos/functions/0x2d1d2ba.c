// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0、FUN_ram_02d246fc、d、FUN_ram_02d1c8c4，使用字符串 " "，并访问全局量 LAB_ram_02d1d716，根据条件分支处理。
// 名称：FUN_ram_02d1d2ba
// 地址：0x2d1d2ba
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d1d2ba(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_s0;
  int iVar9;
  int iVar10;
  int unaff_gp;
  int local_6c;
  uint local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58 [10];

  if (*param_1 == 0) goto LAB_ram_02d1d716;
  FUN_ram_02e6869e("\n");
  bVar1 = *param_1;
  if (bVar1 == 100) {
    unaff_s0 = 0;
    local_58[0] = 0;
    iVar6 = FUN_ram_02d16bb0(param_1 + 2,local_58);
    if ((iVar6 != 0) && (iVar6 = FUN_ram_02d16bb0(iVar6,unaff_gp + -0x20e0c), iVar6 != 0)) {
      FUN_ram_02d246fc(1,local_58[0]);
      uVar8 = FUN_ram_02d246fc(0,0);
      FUN_ram_02e6869e("debug mode is %d( 1:cmd, 2:data 4:time) data_max:%d\n",uVar8,
                       *(undefined4 *)(unaff_gp + -0x20e0c));
      goto LAB_ram_02d1d6f6;
    }
  }
  else if (bVar1 < 0x65) {
    if (bVar1 == 0x62) {
      iVar6 = FUN_ram_02d1c8c4(param_1,0);
      if (iVar6 != 0) {
        uVar8 = 0x409;
LAB_ram_02d1d6ce:
        FUN_ram_02e6869e("[ipc]:error %s %d err\n","ipc_test",uVar8);
LAB_ram_02d1d716:
        FUN_ram_02e6869e("Usage:\n");
        FUN_ram_02e6869e("\tDebug   : ipc d <level>default 0, 1:cmd 2:data data_len\n");
        FUN_ram_02e6869e("\tServer  : ipc s <server_flag>\n");
        FUN_ram_02e6869e("\tClient\n");
        FUN_ram_02e6869e("\t\t single cmd: ipc <c cmd len> ex:ipc c 400 4\n");
        FUN_ram_02e6869e("\t\t multi cmd: ipc <c 0 cmd1 cmd2 len1 len2 len_inc>\n");
        FUN_ram_02e6869e("\t\t\t ex:multi cmd=> ipc c 0 400 500 4 4 1\n");
        FUN_ram_02e6869e("\t\t\t ex:multi len=> ipc c 0 400 400 0 5000 1\n");
        FUN_ram_02e6869e("\t\t\t ex:multi cmd&len: ipc c 0 400 500 0 5000 1\n");
        FUN_ram_02e6869e("\tClient  : ipc c <cmd> <data_len> t <timeout>\n");
        FUN_ram_02e6869e("\tBurn in : ipc b <loops> <threads> l <length>\n");
        FUN_ram_02e6869e("\tBurn in : ipc B <loops> <threads> l  <len type> t  <timeout>\n");
        FUN_ram_02e6869e("\t\t\t\t \t0_4096  \t0\n");
        FUN_ram_02e6869e("\t\t\t\t \t0_72\t\t1\n");
        FUN_ram_02e6869e("\t\t\t\t \t73_4096\t\t2\n");
        FUN_ram_02e6869e("\t\t\t\t \t4096_8192\t3\n");
        return -1;
      }
    }
    else {
      if (0x62 < bVar1) {
        local_58[0] = 0;
        local_58[1] = 0x1fff;
        local_6c = 0;
        local_64 = 1;
        iVar6 = FUN_ram_02d16bb0(param_1 + 2,&local_6c);
        if (iVar6 != 0) {
          if (local_6c == 0) {
            iVar6 = FUN_ram_02d16bb0(iVar6,&local_60);
            if ((((iVar6 != 0) && (iVar6 = FUN_ram_02d16bb0(iVar6,&local_5c), iVar6 != 0)) &&
                (iVar6 = FUN_ram_02d16bb0(iVar6,local_58), iVar6 != 0)) &&
               ((iVar6 = FUN_ram_02d16bb0(iVar6,local_58 + 1), iVar6 != 0 &&
                (iVar6 = FUN_ram_02d16bb0(iVar6,&local_64), iVar6 != 0)))) {
              uVar7 = FUN_ram_02d246fc(0,0);
              if ((uVar7 & 1) != 0) {
                FUN_ram_02e6869e("Rang cmd[%d,%d] len[%d,%d] inc:%d\n",local_60,local_5c,local_58[0]
                                 ,local_58[1],local_64);
              }
              iVar6 = FUN_ram_02d1a730();
              uVar7 = 0;
              for (local_6c = local_60; local_6c <= local_5c; local_6c = local_6c + 1) {
                local_68 = local_58[0];
                while (((int)local_68 <= (int)local_58[1] &&
                       ((unaff_s0 = FUN_ram_02d1cc46(local_6c,local_68,1), unaff_s0 == 0 ||
                        (FUN_ram_02e6869e("cmd: %d len:%d: ret:%d\n",local_6c,local_68,unaff_s0),
                        unaff_s0 + 5U < 2))))) {
                  uVar7 = uVar7 + 1;
                  local_68 = local_64 + local_68;
                }
              }
              if (uVar7 != 0) {
                iVar3 = FUN_ram_02d1a730();
                uVar4 = FUN_ram_02d246fc(0,0);
                if ((uVar4 & 1) != 0) {
                  FUN_ram_02e6869e("cmd[%3d,%3d] len[%4d,%4d] total_cmd:%8d time:%8d tick avr:%5d us\n"
                                   ,local_60,local_5c,local_58[0],local_58[1],uVar7,iVar3 - iVar6,
                                   ((uint)((iVar3 - iVar6) * 100) / 9) / uVar7);
                }
                goto LAB_ram_02d1d6f6;
              }
            }
          }
          else {
            pcVar5 = (char *)FUN_ram_02d16bb0(iVar6,&local_68);
            if (pcVar5 != (char *)0x0) {
              if (*pcVar5 == 't') {
                *(undefined4 *)(unaff_gp + -0x6bec) = 1;
                FUN_ram_02d16bb0(pcVar5 + 2,unaff_gp + -0x6be8);
              }
              uVar7 = FUN_ram_02d246fc(0,0);
              if ((uVar7 & 1) != 0) {
                FUN_ram_02e6869e("cmd:%d len:%d timeout:%d\n",local_6c,local_68,
                                 *(undefined4 *)(unaff_gp + -0x6be8));
              }
              unaff_s0 = FUN_ram_02d1cc46(local_6c,local_68,1);
              if (unaff_s0 != 0) {
                FUN_ram_02e6869e("rpc_test:cmd:%d len:%d return:%d \n",local_6c,local_68,unaff_s0);
              }
              goto LAB_ram_02d1d6f6;
            }
          }
        }
        unaff_s0 = -1;
        goto LAB_ram_02d1d6f6;
      }
      if (bVar1 != 0x42) goto LAB_ram_02d1d716;
      iVar6 = FUN_ram_02d1c8c4(param_1,1);
      if (iVar6 != 0) {
        uVar8 = 0x40c;
        goto LAB_ram_02d1d6ce;
      }
    }
  }
  else if (bVar1 == 0x6d) {
    local_60 = -1;
    local_58[0] = 0;
    iVar6 = FUN_ram_02d16bb0(param_1 + 2,&local_60);
    if ((iVar6 != 0) && (iVar6 = FUN_ram_02d16bb0(iVar6,local_58), iVar6 != 0)) {
      FUN_ram_02e6869e("mbox:%d, data=%x\n",local_60,local_58[0]);
      if (local_60 < 8) {
        FUN_ram_02d24f00(local_60,local_58[0]);
      }
      else {
        local_60 = 0;
        *(undefined4 *)(unaff_gp + -0x6bf0) = 0;
        for (; local_60 < 8; local_60 = local_60 + 1) {
          FUN_ram_02d24f00(local_60,local_58[0] + local_60);
        }
      }
    }
  }
  else if (bVar1 < 0x6e) {
    if (bVar1 != 0x66) goto LAB_ram_02d1d716;
    local_58[0] = 0x200;
    FUN_ram_02d16bb0(param_1 + 2,local_58);
    if ((int)local_58[0] < 0x200) {
      *(uint *)(unaff_gp + -0x6bd0) = local_58[0];
      FUN_ram_02e6869e("trace cmd:%d(0x%x)\n",local_58[0],local_58[0]);
    }
    else {
      FUN_ram_02e6869e("input:%d, need < %d\n",local_58[0],0x1ff);
      *(undefined4 *)(unaff_gp + -0x6bd0) = 0;
    }
  }
  else if (bVar1 == 0x70) {
    iVar6 = 0;
    iVar3 = 0;
    local_58[0] = 0;
    local_58[1] = 0x20;
    local_58[2] = 0x40;
    local_58[3] = 0x80;
    local_58[4] = 0x100;
    local_58[5] = 0x200;
    local_58[6] = 0x400;
    local_58[7] = 0x800;
    local_58[8] = 0x1000;
    local_58[9] = 0x2000;
    FUN_ram_02e6869e("tran_cnt \t len \t total_time(stc) \t avr_time(us)\n");
    do {
      uVar7 = local_58[iVar3];
      if (0xff4 < uVar7) break;
      iVar2 = FUN_ram_02d1a730();
      iVar10 = 1000;
      uVar4 = 0;
      do {
        iVar9 = 0x1e1;
        do {
          iVar6 = FUN_ram_02d1cc46(iVar9,uVar7,0);
          uVar4 = uVar4 + 1;
          if (iVar6 != 0) {
            FUN_ram_02e6869e(" %d %d: %d\n",iVar9,uVar7,iVar6);
            break;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != 0x1eb);
        iVar10 = iVar10 + -1;
      } while ((iVar10 != 0) && (iVar6 == 0));
      iVar10 = FUN_ram_02d1a730();
      iVar3 = iVar3 + 1;
      FUN_ram_02e6869e("%6d \t %6d \t %8d \t %8d\n",uVar4,uVar7,iVar10 - iVar2,
                       ((uint)((iVar10 - iVar2) * 100) / 9) / uVar4);
    } while (iVar3 != 10);
    if (iVar6 != 0) {
      uVar8 = 0x400;
      goto LAB_ram_02d1d6ce;
    }
  }
  else {
    if (bVar1 != 0x73) goto LAB_ram_02d1d716;
    FUN_ram_02d1cf30();
  }
  unaff_s0 = 0;
LAB_ram_02d1d6f6:
  uVar7 = FUN_ram_02d246fc(0,0);
  if ((uVar7 & 1) != 0) {
    FUN_ram_02e6869e("RET = %d\n",unaff_s0);
  }
  return unaff_s0;
}
