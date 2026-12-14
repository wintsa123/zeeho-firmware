// 功能：实现 rtw_test：检查条件或比较数据并返回判断结果；调用 printk、dbg_rtw_zmalloc、CARRY4、arm_copy_from_user、strsep，使用字符串 "%s%sRTW: +%s "，根据条件分支处理，包含循环遍历。
// 名称：rtw_test
// 地址：0x6e02e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_test(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  byte *pbVar12;
  byte *pbVar11;
  char *local_48 [3];
  char *local_3c;
  undefined1 local_38 [3];
  undefined1 uStack_35;
  byte local_34 [8];
  char *local_2c [2];

  uVar10 = *(undefined4 *)(param_1 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: +%s\n",&_LC2,&_LC2,"rtw_test");
  }
  uVar8 = (uint)(ushort)param_3[1];
  pcVar1 = (char *)dbg_rtw_zmalloc(uVar8 + 1,1,"rtw_test",0x2f4b);
  if (pcVar1 == (char *)0x0) {
    if (rtw_drv_log_level < 4) {
      uVar10 = 0xfffffff4;
    }
    else {
      printk("%s%sRTW: %s: no memory!\n",&_LC2,&_LC2,"rtw_test");
      uVar10 = 0xfffffff4;
    }
  }
  else {
    uVar5 = *param_3;
    uVar7 = *(uint *)(((uint)local_48 & 0xffffe000) + 8);
    if (!CARRY4(uVar5,uVar8) && uVar5 + uVar8 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      uVar5 = arm_copy_from_user(pcVar1,uVar5,uVar8);
    }
    else {
      uVar5 = uVar8;
    }
    if (uVar5 == 0) {
      pcVar1[uVar8] = '\0';
      if (3 < rtw_drv_log_level) {
        local_48[0] = pcVar1;
        printk("%s%sRTW: %s: string=\"%s\"\n",&_LC2,&_LC2,"rtw_test");
      }
      local_2c[0] = pcVar1;
      pcVar2 = strsep(local_2c,",");
      if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
        local_48[0] = (char *)0x2f5e;
        dbg_rtw_mfree(pcVar1,uVar8,1,"rtw_test");
        if (rtw_drv_log_level < 4) {
          uVar10 = 0xfffffff2;
        }
        else {
          printk("%s%sRTW: %s: parameter error(level 1)!\n",&_LC2,&_LC2,"rtw_test");
          uVar10 = 0xfffffff2;
        }
      }
      else {
        iVar3 = strcmp(pcVar2,"bton");
        if (iVar3 == 0) {
          rtw_btcoex_SetManualControl(uVar10,0);
        }
        else {
          iVar3 = strcmp(pcVar2,"btoff");
          if (iVar3 == 0) {
            rtw_btcoex_SetManualControl(uVar10,1);
          }
          else {
            iVar3 = strcmp(pcVar2,"coex_auto");
            if (iVar3 == 0) {
              rtw_btcoex_set_policy_control(uVar10,0);
            }
            else {
              iVar3 = strcmp(pcVar2,"coex_force_freerun");
              if (iVar3 == 0) {
                rtw_btcoex_set_policy_control(uVar10,1);
              }
              else {
                iVar3 = strcmp(pcVar2,"coex_force_tdma");
                if (iVar3 == 0) {
                  rtw_btcoex_set_policy_control(uVar10,2);
                }
                else {
                  iVar3 = strcmp(pcVar2,"h2c");
                  if (iVar3 == 0) {
                    puVar6 = &uStack_35;
                    bVar9 = 0;
                    local_3c = "%x";
                    do {
                      pcVar2 = strsep(local_2c,",");
                      if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
                        if (bVar9 == 0) {
                          local_48[0] = (char *)0x2fb5;
                          dbg_rtw_mfree(pcVar1,uVar8,1,"rtw_test");
                          if (3 < rtw_drv_log_level) {
                            printk("%s%sRTW: %s: parameter error(level 2)!\n",&_LC2,&_LC2,"rtw_test"
                                  );
                          }
                          return 0xfffffff2;
                        }
                        break;
                      }
                      sscanf(pcVar2,local_3c,local_38);
                      bVar9 = bVar9 + 1;
                      puVar6 = puVar6 + 1;
                      *puVar6 = (char)_local_38;
                    } while (bVar9 != 8);
                    local_3c = (char *)rtw_test_h2c_cmd(uVar10,local_34,bVar9);
                    sprintf(param_4,"H2C ID=0x%02x content=",(uint)local_34[0]);
                    if (bVar9 < 2) {
                      iVar3 = 0x14;
                    }
                    else {
                      iVar3 = 0x14;
                      pbVar12 = local_34 + 1;
                      do {
                        pbVar11 = pbVar12 + 1;
                        sprintf(param_4 + iVar3,"%02x,",(uint)*pbVar12);
                        iVar3 = iVar3 + 3;
                        pbVar12 = pbVar11;
                      } while (pbVar11 != local_34 + (byte)(bVar9 - 2) + 2);
                    }
                    param_4[iVar3] = '\0';
                    puVar6 = &_LC0;
                    if (local_3c != (char *)0x0) {
                      puVar6 = &_LC1;
                    }
                    sprintf(param_4 + iVar3 + -1," %s",puVar6);
                    sVar4 = strlen(param_4);
                    *(short *)(param_3 + 1) = (short)sVar4 + 1;
                  }
                  else {
                    iVar3 = strcmp(pcVar2,"dump_mac_reg");
                    if (iVar3 == 0) {
                      mac_reg_dump(0,uVar10);
                    }
                  }
                }
              }
            }
          }
        }
        local_48[0] = (char *)0x2fce;
        dbg_rtw_mfree(pcVar1,uVar8,1,"rtw_test");
        uVar10 = 0;
      }
    }
    else {
      __memzero(pcVar1 + (uVar8 - uVar5),uVar5);
      local_48[0] = (char *)0x2f52;
      dbg_rtw_mfree(pcVar1,uVar8 + 1,1,"rtw_test");
      if (rtw_drv_log_level < 4) {
        uVar10 = 0xfffffff2;
      }
      else {
        printk("%s%sRTW: %s: copy from user fail!\n",&_LC2,&_LC2,"rtw_test");
        uVar10 = 0xfffffff2;
      }
    }
  }
  return uVar10;
}
