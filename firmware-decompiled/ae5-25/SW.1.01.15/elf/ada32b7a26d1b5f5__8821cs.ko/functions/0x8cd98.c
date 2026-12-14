// 功能：实现 rtw_mp_txpower：处理相关业务逻辑；调用 printk、len、RTW_IWD_MAX_LEN、CARRY4、arm_copy_from_user，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD…"，并访问全局量 LAB_0008cee4，根据条件分支处理。
// 名称：rtw_mp_txpower
// 地址：0x8cd98
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_txpower(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char *pcVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  int param3;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  byte bVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  undefined1 auStackY_160 [128];
  int local_c8;
  uint local_c4;
  char local_bf [7];
  byte local_b8 [10];
  char acStack_ae [118];
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  local_2c[0] = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  uVar18 = (uint)(ushort)param_3[1];
  if (0x7f < uVar18) {
    if (rtw_drv_log_level < 2) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_txpower")
    ;
    return 0xfffffff2;
  }
  iVar11 = *(int *)(param_1 + 0x480);
  iVar16 = *(int *)(iVar11 + 0x4558);
  uVar6 = *param_3;
  uVar8 = *(uint *)(((uint)(auStackY_160 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(uVar6,uVar18) && uVar6 + uVar18 <= uVar8) {
    uVar8 = 0;
  }
  uVar3 = uVar18;
  if (uVar8 == 0) {
    uVar3 = arm_copy_from_user(local_b8,uVar6,uVar18);
  }
  if (uVar3 != 0) {
    __memzero(local_b8 + (uVar18 - uVar3),uVar3);
    return 0xfffffff2;
  }
  iVar4 = strncmp((char *)local_b8,"off",3);
  if (iVar4 == 0) {
    *(undefined1 *)(iVar11 + 0x31e1) = 0;
    builtin_strncpy(param_4,"MP Set power off",0x11);
  }
  else {
    iVar4 = sscanf((char *)local_b8,"patha=%d,pathb=%d,pathc=%d,pathd=%d",local_2c,&local_30,
                   &local_34,&local_38);
    if (iVar4 < 1) {
      iVar4 = sscanf((char *)local_b8,"a_dbm=%d",local_2c);
      if (iVar4 < 1) {
        iVar4 = sscanf((char *)local_b8,"b_dbm=%d",&local_30);
        if (iVar4 < 1) {
          iVar4 = strncmp((char *)local_b8,"pwroffset",9);
          if (iVar4 == 0) {
            local_c8 = 0;
            local_c4 = 0;
            iVar16 = sscanf(acStack_ae,"patha=%7s",local_bf);
            if (iVar16 == 1) {
              uVar17 = 0;
            }
            else {
              iVar16 = sscanf(acStack_ae,"pathb=%7s",local_bf);
              if (iVar16 != 1) {
                pcVar1 = "[pwroffset patha/pathb=-9.00 ~ 9.00]";
                pcVar15 = param_4;
                do {
                  pcVar14 = pcVar15;
                  pcVar12 = pcVar1;
                  uVar17 = *(undefined4 *)(pcVar12 + 4);
                  uVar7 = *(undefined4 *)(pcVar12 + 8);
                  uVar9 = *(undefined4 *)(pcVar12 + 0xc);
                  *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
                  *(undefined4 *)(pcVar14 + 4) = uVar17;
                  *(undefined4 *)(pcVar14 + 8) = uVar7;
                  *(undefined4 *)(pcVar14 + 0xc) = uVar9;
                  pcVar15 = pcVar14 + 0x10;
                  pcVar1 = pcVar12 + 0x10;
                } while (pcVar12 + 0x10 != ".00]");
                pcVar15[0] = '.';
                pcVar15[1] = '0';
                pcVar15[2] = '0';
                pcVar15[3] = ']';
                pcVar14[0x14] = pcVar12[0x14];
                goto LAB_0008cee4;
              }
              uVar17 = 1;
            }
            iVar16 = sscanf(local_bf,"%d.%3u",&local_c8,&local_c4);
            sVar2 = (short)local_c8 * 100;
            iVar4 = (int)sVar2;
            if (iVar16 == 2) {
              if (local_c4 < 10) {
                local_c4 = local_c4 * 10;
              }
              if ((iVar4 < 0) || (uVar18 = local_c4, local_bf[0] == '-')) {
                uVar18 = -local_c4;
              }
              iVar4 = (int)(short)((short)uVar18 + sVar2);
            }
            if ((iVar4 + 900U & 0xffff) < 0x709) {
              *(char *)(iVar11 + 0x31d1) = (char)iVar4;
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s: pout = %d\n",&_LC1,&_LC1,"rtw_mp_txpower");
              }
              hal_mpt_tssi_set_power_offset(iVar11,iVar4,uVar17);
              sprintf(param_4,"Config power offset:%d OK\n",iVar4);
            }
            else {
              memcpy(param_4,
                     "CMD Format:[pwroffset patha/pathb=-9.00 ~ 9.00]\n each scale step value must 0.25 or -0.25\n scale limit range is -9.00 - 9.00"
                     ,0x7d);
            }
          }
          else {
            iVar4 = strncmp((char *)local_b8,"dbm",3);
            if (iVar4 == 0) {
              local_c8 = 0;
              local_c4 = 0;
              iVar4 = sscanf((char *)local_b8,"dbm=%7s",local_bf);
              if (iVar4 == 1) {
                iVar4 = sscanf(local_bf,"%d.%3u",&local_c8,&local_c4);
                sVar2 = (short)local_c8 * 100;
                iVar10 = (int)sVar2;
                if (iVar4 == 2) {
                  if (local_c4 < 10) {
                    local_c4 = local_c4 * 10;
                  }
                  if ((iVar10 < 0) || (uVar18 = local_c4, local_bf[0] == '-')) {
                    uVar18 = -local_c4;
                  }
                  iVar10 = (int)(short)((short)uVar18 + sVar2);
                }
                if ((iVar10 - 900U & 0xffff) < 0x515) {
                  iVar19 = 0;
                  iVar4 = 0;
                  if (*(char *)(iVar16 + 0x1040e) != '\0') {
                    iVar19 = 0;
                    bVar13 = 0;
                    do {
                      sVar2 = hal_mpt_tssi_turn_target_power(iVar11,iVar19,bVar13);
                      iVar4 = (int)sVar2;
                      iVar19 = (int)(short)((short)iVar10 - sVar2);
                      if (3 < rtw_drv_log_level) {
                        printk("%s%sRTW: %s: path[%d] db_temp=%d pout = %d\n",&_LC1,&_LC1,
                               "rtw_mp_txpower");
                      }
                      hal_mpt_tssi_turn_target_power(iVar11,iVar19,bVar13);
                      bVar13 = bVar13 + 1;
                    } while (bVar13 < *(byte *)(iVar16 + 0x1040e));
                  }
                  __aeabi_uidivmod(iVar19 + iVar4,100);
                  sprintf(param_4,"Path Set power dbm :%d.%d\n",(uint)(iVar19 + iVar4) / 100,param3)
                  ;
                }
                else {
                  memcpy(param_4,
                         "CMD Format:[dbm= 9.00 ~ 22.00]\n each scale step value must 0.25 or -0.25\n"
                         ,0x4a);
                }
              }
              else {
                builtin_strncpy(param_4,"[dbm =0 ~ 20.00]",0x11);
              }
            }
            else if (local_2c[0] == 0) {
              sprintf(param_4,"Invalid format on string :%s ",(char *)local_b8);
            }
            else {
              sprintf(param_4,"Set power level path_A:%d path_B:%d path_C:%d path_D:%d",local_2c[0],
                      local_30,local_34,local_38);
            }
          }
        }
        else if (local_30 - 9U < 0xd) {
          sVar2 = hal_mpt_tssi_turn_target_power(iVar11,0,1);
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s: mpt_tssi_turn_target_power db_temp=%d\n",&_LC1,&_LC1,
                   "rtw_mp_txpower");
          }
          hal_mpt_tssi_turn_target_power(iVar11,(int)(short)((short)local_30 * 100 - sVar2),1);
          sprintf(param_4,"Path B Set power dbm :%d\n",local_30);
          *(undefined1 *)(iVar11 + 0x31e1) = 1;
        }
        else {
          sprintf(param_4,"Error input:%d,Tune dBm range is 9-22\n",local_30);
        }
      }
      else if (local_2c[0] - 9U < 0xd) {
        sVar2 = hal_mpt_tssi_turn_target_power(iVar11,0);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: mpt_tssi_turn_target_power db_temp=%d\n",&_LC1,&_LC1,"rtw_mp_txpower"
                );
        }
        hal_mpt_tssi_turn_target_power(iVar11,(int)(short)((short)local_2c[0] * 100 - sVar2),0);
        sprintf(param_4,"Path A Set power dbm :%d\n",local_2c[0]);
        *(undefined1 *)(iVar11 + 0x31e1) = 1;
      }
      else {
        sprintf(param_4,"Error input:%d,Tune dBm range is 9-22\n",local_2c[0]);
      }
    }
    else {
      if (local_b8[0] - 0x30 < 10) {
        local_2c[0] = rtw_atoi(local_b8);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: direct set RF Path A Power =%d\n",&_LC1,&_LC1,local_2c[0]);
        }
      }
      else if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: Invalid format on %s !, Get patha=%d,pathb=%d,pathc=%d,pathd=%d\n",&_LC1,
               &_LC1,local_b8);
      }
      *(undefined1 *)(iVar11 + 0x31d0) = (undefined1)local_2c[0];
      *(undefined1 *)(iVar11 + 0x3672) = (undefined1)local_2c[0];
      *(char *)(iVar11 + 0x3673) = (char)local_30;
      *(char *)(iVar11 + 0x3674) = (char)local_34;
      *(char *)(iVar11 + 0x3675) = (char)local_38;
      *(undefined1 *)(iVar11 + 0x31e1) = 1;
      SetTxPower(iVar11);
    }
  }
LAB_0008cee4:
  sVar5 = strlen(param_4);
  *(short *)(param_3 + 1) = (short)sVar5;
  return 0;
}
