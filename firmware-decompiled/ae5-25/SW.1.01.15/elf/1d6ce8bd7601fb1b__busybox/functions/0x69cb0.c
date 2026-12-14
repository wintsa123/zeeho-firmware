// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084db4、FUN_0009dd58、FUN_0009dcee、FUN_000911d4、FUN_000812cc，使用字符串 "TERM"，并访问全局量 DAT_000d9234，按多分支选择处理路径。
// 名称：FUN_00069cb0
// 地址：0x69cb0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00069cb0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r3;
  undefined4 unaff_r5;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  byte *local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = param_3;
  local_1c = param_4;
  DAT_000d9234 = FUN_00084db4("TERM");
  iVar3 = FUN_0009dd58(0,&DAT_000d933c);
  if (-1 < iVar3) {
    DAT_000d9230._0_1_ = 1;
    DAT_000d9378 = DAT_000d933c;
    DAT_000d937c = DAT_000d9340;
    DAT_000d9380 = DAT_000d9344;
    DAT_000d9384 = DAT_000d9348;
    DAT_000d9388 = DAT_000d934c;
    DAT_000d938c = DAT_000d9350;
    DAT_000d9390 = DAT_000d9354;
    DAT_000d9394 = DAT_000d9358;
    DAT_000d9398 = DAT_000d935c;
    DAT_000d939c = DAT_000d9360;
    DAT_000d93a0 = DAT_000d9364;
    DAT_000d93a4 = DAT_000d9368;
    DAT_000d93a8 = DAT_000d936c;
    DAT_000d93ac = DAT_000d9370;
    DAT_000d93b0 = DAT_000d9374;
    FUN_0009dcee(&DAT_000d9378);
  }
  uVar13 = FUN_000911d4(param_2,"al:",&DAT_000d9238);
  if ((int)uVar13 == 1) {
    uVar13 = FUN_00084db4("USER");
    DAT_000d9238 = (int)uVar13;
  }
  iVar3 = *(int *)(param_2 + DAT_000d91f4 * 4);
  param_2 = param_2 + DAT_000d91f4 * 4;
  if (iVar3 != 0) goto LAB_00069d1e;
  do {
    FUN_000812cc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    param_2 = extraout_r3;
LAB_00069d1e:
    if (*(int *)(param_2 + 4) == 0) {
      piVar8 = (int *)(param_2 + 4);
      uVar4 = 0;
      uVar7 = 0x17;
    }
    else {
      piVar8 = (int *)(param_2 + 8);
      uVar4 = FUN_000901d4(*(int *)(param_2 + 4),"tcp",0x17);
      uVar7 = uVar4;
    }
    uVar13 = CONCAT44(uVar7,uVar4);
  } while (*piVar8 != 0);
  uVar4 = FUN_0009082e(iVar3);
  FUN_00097766(uVar4,3);
  FUN_000902a0(3);
  FUN_0009c042(2,&LAB_000804b8_1);
  local_1c._0_2_ = 1;
  local_20 = 0;
LAB_00069d5a:
  do {
    while (iVar3 = FUN_0009bea8(&local_20,2,0xffffffff), iVar3 < 0) {
      if (DAT_000d9a60 == 0) {
        FUN_0009ef76(1);
      }
      else {
        FUN_00069b80();
      }
    }
    if (local_1c._2_2_ != 0) {
      iVar3 = FUN_00097164(0,&DAT_000d923c,0x80);
      if (iVar3 < 1) {
        FUN_00069ae4();
        uVar4 = 0;
LAB_00069da8:
                    /* WARNING: Subroutine does not return */
        FUN_000100e0(uVar4);
      }
      FUN_00069c58();
    }
  } while ((short)((uint)unaff_r5 >> 0x10) == 0);
  iVar3 = FUN_00097164(3,&DAT_000d923c,0x80);
  if (iVar3 < 1) {
    FUN_00097344("Connection closed by foreign host\r\n");
    FUN_00069ae4();
    uVar4 = 1;
    goto LAB_00069da8;
  }
  iVar9 = 0;
  local_24 = (byte *)&DAT_000d923c;
  iVar6 = 0;
  do {
    iVar2 = DAT_000d9234;
    iVar11 = iVar6 + 1;
    bVar1 = *local_24;
    uVar5 = (uint)bVar1;
    if ((char)DAT_000d922c == '\0') {
      if (uVar5 == 0xff) {
        DAT_000d922c._0_1_ = '\x02';
        iVar9 = iVar6;
      }
      else if (uVar5 == 0xd) {
        DAT_000d922c._0_1_ = '\x06';
        iVar9 = iVar11;
      }
    }
    else {
      switch((char)DAT_000d922c) {
      case '\x01':
switchD_00069e40_caseD_1:
        if (uVar5 == 0xff) {
          DAT_000d922c._0_1_ = '\x02';
          goto LAB_00069e58;
        }
        *(byte *)((int)&DAT_000d923c + iVar9) = bVar1;
        if (uVar5 == 0xd) {
          DAT_000d922c._0_1_ = '\x06';
        }
        iVar9 = iVar9 + 1;
        break;
      case '\x02':
        if (uVar5 == 0xff) {
          DAT_000d922c._0_1_ = '\x01';
          *(byte *)((int)&DAT_000d923c + iVar9) = bVar1;
          iVar9 = iVar9 + 1;
        }
        else {
          if (uVar5 != 0xfa) {
            if (3 < (uVar5 + 5 & 0xff)) goto LAB_00069efc;
            DAT_000d922c._0_1_ = '\x03';
            DAT_000d922c._1_1_ = bVar1;
            goto LAB_00069e58;
          }
          DAT_000d922c._0_1_ = '\x04';
        }
        break;
      case '\x03':
        if (uVar5 == 0x27) {
          if (DAT_000d9238 == 0) {
            iVar6 = 0xfc27;
          }
          else {
            iVar6 = 0xfb27;
          }
LAB_00069ec0:
          FUN_00068b00(iVar6);
        }
        else {
          if (0x27 < uVar5) {
LAB_00069eaa:
            if (DAT_000d922c._1_1_ == 0xfb) {
              iVar6 = uVar5 + 0xfe00;
            }
            else {
              if (DAT_000d922c._1_1_ != 0xfd) goto LAB_00069efc;
              iVar6 = uVar5 + 0xfc00;
            }
            goto LAB_00069ec0;
          }
          if (uVar5 == 0x18) {
            if (DAT_000d9234 == 0) {
              iVar6 = 0xfc18;
            }
            else {
              iVar6 = 0xfb18;
            }
            goto LAB_00069ec0;
          }
          if (0x18 < uVar5) goto LAB_00069eaa;
          if (uVar5 == 1) {
            if (DAT_000d922c._1_1_ == 0xfd) {
              iVar6 = 0xfc01;
              goto LAB_00069ec0;
            }
            if (DAT_000d922c._1_1_ != 0xfe) {
              if ((int)((uint)DAT_000d922c._3_1_ << 0x1f) < 0) {
                bVar12 = DAT_000d922c._1_1_ == 0xfb;
              }
              else {
                bVar12 = DAT_000d922c._1_1_ == 0xfc;
              }
              if (!bVar12) {
                if (DAT_000d922c._2_1_ != '\x02') {
                  DAT_000d922c._3_1_ = DAT_000d922c._3_1_ ^ 1;
                }
                if ((int)((uint)DAT_000d922c._3_1_ << 0x1f) < 0) {
                  uVar4 = 0xfd01;
                }
                else {
                  uVar4 = 0xfe01;
                }
                FUN_00068b00(uVar4);
                FUN_00069b14();
                FUN_00097344("\r\n");
              }
            }
          }
          else {
            if (uVar5 != 3) goto LAB_00069eaa;
            if ((int)((uint)DAT_000d922c._3_1_ << 0x1e) < 0) {
              bVar12 = DAT_000d922c._1_1_ == 0xfb;
            }
            else {
              bVar12 = DAT_000d922c._1_1_ == 0xfc;
            }
            if (!bVar12) {
              uVar5 = DAT_000d922c._3_1_ ^ 2;
              DAT_000d922c._3_1_ = (byte)uVar5;
              if ((int)(uVar5 << 0x1e) < 0) {
                iVar6 = 0xfd03;
              }
              else {
                iVar6 = 0xfe03;
              }
              goto LAB_00069ec0;
            }
          }
        }
LAB_00069efc:
        DAT_000d922c._0_1_ = '\x01';
        break;
      case '\x04':
      case '\x05':
        if ((char)DAT_000d922c == '\x05') {
          if (uVar5 == 0xf0) {
            DAT_000d922c._0_1_ = '\x01';
          }
          else {
            DAT_000d922c._0_1_ = '\x04';
          }
        }
        else {
          if (uVar5 != 0xff) {
            if (uVar5 == 0x18) {
              if (DAT_000d9234 != 0) {
                iVar6 = FUN_0008b934(DAT_000d9234);
                if (0x80 < iVar6 + 6 + DAT_000d9228) {
                  FUN_00068ae4();
                }
                pcVar10 = (char *)(iVar2 + -1);
                FUN_00065fb0(0xff);
                FUN_00065fb0(0xfa);
                FUN_00065fb0(0x18);
                FUN_00065fb0(0);
                while (pcVar10 = pcVar10 + 1, *pcVar10 != '\0') {
                  FUN_00065fb0();
                }
                goto LAB_00069fd0;
              }
            }
            else if ((uVar5 == 0x27) && (DAT_000d9238 != 0)) {
              iVar6 = FUN_0008b934();
              if (0x80 < iVar6 + 6 + DAT_000d9228) {
                FUN_00068ae4();
              }
              pcVar10 = "RUSER";
              FUN_00065fb0(0xff);
              FUN_00065fb0(0xfa);
              FUN_00065fb0(0x27);
              FUN_00065fb0(0);
              FUN_00065fb0(0);
              while (pcVar10 = pcVar10 + 1, *pcVar10 != '\0') {
                FUN_00065fb0();
              }
              FUN_00065fb0(1);
              pcVar10 = (char *)(DAT_000d9238 + -1);
              while (pcVar10 = pcVar10 + 1, *pcVar10 != '\0') {
                FUN_00065fb0();
              }
LAB_00069fd0:
              FUN_00065fb0(0xff);
              FUN_00065fb0(0xf0);
            }
            break;
          }
          DAT_000d922c._0_1_ = '\x05';
        }
LAB_00069e58:
        break;
      case '\x06':
        DAT_000d922c._0_1_ = '\x01';
        if (uVar5 != 0) goto switchD_00069e40_caseD_1;
      }
    }
    iVar6 = iVar11;
    local_24 = local_24 + 1;
  } while (iVar3 != iVar11);
  if ((char)DAT_000d922c != '\0') {
    if (DAT_000d9228 != 0) {
      FUN_00068ae4();
    }
    if ((char)DAT_000d922c == '\x01') {
      DAT_000d922c._0_1_ = '\0';
    }
    iVar3 = iVar9;
    if (iVar9 == 0) goto LAB_00069d5a;
  }
  FUN_000971dc(1,&DAT_000d923c,iVar3);
  goto LAB_00069d5a;
}
