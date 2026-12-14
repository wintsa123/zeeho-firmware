// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091b0e、FUN_00080c30、FUN_0008a950、FUN_0008603c、FUN_0008b84c，使用字符串 "llu"，并访问全局量 DAT_0000006e，根据条件分支处理。
// 名称：FUN_0002fa40
// 地址：0x2fa40
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002fa40(undefined4 param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;

  if (param_2 == &DAT_0000006e) goto LAB_0002fa52;
  if (param_2 == (char *)0x4e) {
    FUN_00091b0e(param_1,0x73);
    if ((param_4[4] & 0xf000) == 0xa000) {
      iVar1 = FUN_00080c30(param_3);
      if (iVar1 == 0) {
        return;
      }
      FUN_0008a950(&LAB_000a8f9c,param_3,iVar1);
      FUN_0008603c(iVar1);
      return;
    }
    param_2 = param_3;
    goto LAB_0002fa94;
  }
  if (param_2 == &DAT_00000064) {
    pcVar4 = "llu";
  }
  else {
    if (param_2 != &DAT_00000044) {
      if (param_2 == &DAT_00000069) {
        FUN_0008b84c(param_1,"llu");
        uVar5 = param_4[0x18];
        uVar7 = param_4[0x19];
        uVar3 = extraout_r1_00;
        goto LAB_0002faac;
      }
      if (param_2 == (char *)0x61) {
        FUN_0008b84c(param_1,"lo");
        param_2 = (char *)(param_4[4] & 0xfff);
        goto LAB_0002fa94;
      }
      if (param_2 == (char *)0x41) {
        param_3 = (char *)FUN_0001dac8(param_4[4]);
      }
      else {
        if (param_2 == &DAT_00000066) {
          FUN_0008b84c(param_1,"lx");
          param_2 = (char *)param_4[4];
          goto LAB_0002fa94;
        }
        if (param_2 == (char *)0x46) {
          uVar8 = param_4[4] & 0xf000;
          if (uVar8 == 0x8000) {
            param_3 = "regular empty file";
            if (param_4[0xd] != 0 || param_4[0xc] != 0) {
              param_3 = "regular file";
            }
          }
          else if (uVar8 == 0x4000) {
            param_3 = "directory";
          }
          else if (uVar8 == 0x6000) {
            param_3 = "block special file";
          }
          else if (uVar8 == 0x2000) {
            param_3 = "character special file";
          }
          else if (uVar8 == 0x1000) {
            param_3 = "fifo";
          }
          else if (uVar8 == 0xa000) {
            param_3 = "symbolic link";
          }
          else {
            param_3 = "weird file";
            if (uVar8 == 0xc000) {
              param_3 = "socket";
            }
          }
          goto LAB_0002fa52;
        }
        if (param_2 == (char *)0x68) {
          FUN_0008b84c(param_1,"lu");
          param_2 = (char *)param_4[5];
LAB_0002fa94:
          FUN_0008a950(param_1,param_2);
          return;
        }
        if (param_2 == &DAT_00000075) {
          FUN_0008b84c(param_1,"lu");
          param_2 = (char *)param_4[6];
          goto LAB_0002fa94;
        }
        if (param_2 == (char *)0x55) {
          puVar2 = (undefined4 *)FUN_00096ec2(param_4[6]);
        }
        else {
          if (param_2 == (char *)0x67) {
            FUN_0008b84c(param_1,"lu");
            param_2 = (char *)param_4[7];
            goto LAB_0002fa94;
          }
          if (param_2 != (char *)0x47) {
            if (param_2 == &DAT_00000074) {
              FUN_0008b84c(param_1,"lx");
              uVar8 = param_4[9] & 0xfffff000;
              uVar6 = (uint)param_4[8] >> 8 & 0xfff;
            }
            else {
              if (param_2 != &DAT_00000054) {
                if (param_2 != &DAT_00000073) {
                  if (param_2 == (char *)0x42) {
                    FUN_0008b84c(param_1,"lu");
                    param_2 = (char *)0x200;
                    goto LAB_0002fa94;
                  }
                  if (param_2 == (char *)0x62) {
                    FUN_0008b84c(param_1,"llu");
                    uVar5 = param_4[0x10];
                    uVar7 = param_4[0x11];
                    uVar3 = extraout_r1_02;
                    goto LAB_0002faac;
                  }
                  if (param_2 == (char *)0x6f) {
                    FUN_0008b84c(param_1,"lu");
                    param_2 = (char *)param_4[0xe];
                    goto LAB_0002fa94;
                  }
                  if (param_2 == &DAT_00000078) {
                    uVar3 = param_4[0x12];
                  }
                  else {
                    if (param_2 == (char *)0x58) {
                      FUN_0008b84c(param_1,"ld");
                      param_2 = (char *)param_4[0x12];
                      goto LAB_0002fa94;
                    }
                    if (param_2 == &DAT_00000079) {
                      uVar3 = param_4[0x14];
                    }
                    else {
                      if (param_2 == (char *)0x59) {
                        FUN_0008b84c(param_1,"ld");
                        param_2 = (char *)param_4[0x14];
                        goto LAB_0002fa94;
                      }
                      if (param_2 != &DAT_0000007a) {
                        if (param_2 == (char *)0x5a) {
                          FUN_0008b84c(param_1,"ld");
                          param_2 = (char *)param_4[0x16];
                        }
                        else {
                          FUN_00091b0e(param_1,99);
                        }
                        goto LAB_0002fa94;
                      }
                      uVar3 = param_4[0x16];
                    }
                  }
                  param_3 = (char *)FUN_0002fa14(uVar3);
                  goto LAB_0002fa52;
                }
                FUN_0008b84c(param_1,"llu");
                uVar5 = param_4[0xc];
                uVar7 = param_4[0xd];
                uVar3 = extraout_r1_01;
                goto LAB_0002faac;
              }
              FUN_0008b84c(param_1,"lx");
              uVar6 = param_4[8] & 0xff;
              uVar8 = (uint)param_4[8] >> 0xc & 0xffffff00 | param_4[9] << 0x14;
            }
            param_2 = (char *)(uVar8 | uVar6);
            goto LAB_0002fa94;
          }
          puVar2 = (undefined4 *)FUN_00096eb2(param_4[7]);
        }
        if (puVar2 == (undefined4 *)0x0) {
          param_3 = "UNKNOWN";
        }
        else {
          param_3 = (char *)*puVar2;
        }
      }
LAB_0002fa52:
      FUN_00091b0e(param_1,0x73);
      FUN_0008a950(param_1,param_3);
      return;
    }
    pcVar4 = "llx";
  }
  FUN_0008b84c(param_1,pcVar4);
  uVar5 = *param_4;
  uVar7 = param_4[1];
  uVar3 = extraout_r1;
LAB_0002faac:
  FUN_0008a950(param_1,uVar3,uVar5,uVar7);
  return;
}
