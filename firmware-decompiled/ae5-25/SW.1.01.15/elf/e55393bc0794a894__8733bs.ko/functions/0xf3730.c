// 功能：实现 odm_get_tracking_table：查询、读取或获取所需数据；调用 memset、configure_txpower_track、printk，使用字符串 "%s%sRTW: [RF] absolute_ofdm_swing_idx[PATH_B]…"，并访问全局量 LAB_000f391e，根据条件分支处理。
// 名称：odm_get_tracking_table
// 地址：0xf3730
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_get_tracking_table(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined1 auStack_4c [5];
  byte local_47;
  code *local_30;
  code *local_2c;
  code *local_28;

  memset(auStack_4c,0,0x2c);
  local_50 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_60 = 0;
  local_64 = 0;
  local_68 = 0;
  local_6c = 0;
  local_70 = 0;
  local_74 = 0;
  configure_txpower_track(param_1,auStack_4c);
  piVar2 = &local_5c;
  (*local_30)(param_1,&local_50,&local_54,&local_58,piVar2);
  if ((*(uint *)(param_1 + 0x50) & 0x20) != 0) {
    piVar2 = &local_6c;
    (*local_2c)(param_1,&local_60,&local_64,&local_68,piVar2);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x30900) != 0) {
    (*local_28)(param_1,&local_70,&local_74);
  }
  if (*(byte *)(param_1 + 0x2789) < param_2) {
    if (local_47 != 0) {
      bVar4 = 0;
      do {
        uVar5 = (uint)bVar4;
        iVar3 = param_1 + 0x3328 + (uint)bVar4;
        *(undefined1 *)(iVar3 + 0x6e) = *(undefined1 *)(iVar3 + 0x6a);
        if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
          if (uVar5 == 2) goto LAB_000f391e;
          if (uVar5 == 3) goto LAB_000f39b6;
          if (uVar5 != 1) goto LAB_000f3d48;
LAB_000f382a:
          *(undefined1 *)(param_1 + 0x3393) = *(undefined1 *)(local_58 + param_3);
          cVar1 = *(char *)(local_58 + param_3);
          *(char *)(param_1 + 0x577e) = cVar1;
          if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] absolute_ofdm_swing_idx[PATH_B] = %d\n",&_LC0,&_LC0,(int)cVar1,
                   piVar2);
          }
        }
        else {
          if (rtw_drv_log_level < 4) {
            if (uVar5 != 2) {
              if (uVar5 != 3) {
                if (uVar5 == 1) {
LAB_000f381c:
                  if (3 < rtw_drv_log_level) {
                    piVar2 = (int *)(uint)*(byte *)(local_58 + param_3);
                    printk("%s%sRTW: [RF] pwrtrk_tab_up_b[%d] = %d\n",&_LC0,&_LC0,param_3,piVar2);
                  }
                  goto LAB_000f382a;
                }
LAB_000f389c:
                if (3 < rtw_drv_log_level) {
                  piVar2 = (int *)(uint)*(byte *)(local_50 + param_3);
                  printk("%s%sRTW: [RF] pwrtrk_tab_up_a[%d] = %d\n",&_LC0,&_LC0,param_3,piVar2);
                }
LAB_000f3d48:
                iVar3 = uVar5 + param_1 + 0x3328;
                *(undefined1 *)(iVar3 + 0x6a) = *(undefined1 *)(local_50 + param_3);
                cVar1 = *(char *)(local_50 + param_3);
                *(char *)(iVar3 + 0x2455) = cVar1;
                if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
                  printk("%s%sRTW: [RF] absolute_ofdm_swing_idx[PATH_A] = %d\n",&_LC0,&_LC0,
                         (int)cVar1,piVar2);
                }
                goto LAB_000f3856;
              }
LAB_000f39b6:
              *(undefined1 *)(param_1 + 0x3395) = *(undefined1 *)(local_68 + param_3);
              cVar1 = *(char *)(local_68 + param_3);
              *(char *)(param_1 + 0x5780) = cVar1;
              if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
                printk("%s%sRTW: [RF] absolute_ofdm_swing_idx[PATH_D] = %d\n",&_LC0,&_LC0,(int)cVar1
                       ,piVar2);
              }
              goto LAB_000f3856;
            }
          }
          else {
            printk("%s%sRTW: [RF] ******Temp is higher******\n",&_LC0,&_LC0,rtw_drv_log_level,piVar2
                  );
            if (uVar5 != 2) {
              if (uVar5 != 3) {
                if (uVar5 == 1) {
                  if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f382a;
                  goto LAB_000f381c;
                }
                if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f3d48;
                goto LAB_000f389c;
              }
              if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
                piVar2 = (int *)(uint)*(byte *)(local_68 + param_3);
                printk("%s%sRTW: [RF] pwrtrk_tab_up_d[%d] = %d\n",&_LC0,&_LC0,param_3,piVar2);
              }
              goto LAB_000f39b6;
            }
            if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f391e;
          }
          if (3 < rtw_drv_log_level) {
            piVar2 = (int *)(uint)*(byte *)(local_60 + param_3);
            printk("%s%sRTW: [RF] pwrtrk_tab_up_c[%d] = %d\n",&_LC0,&_LC0,param_3,piVar2);
          }
LAB_000f391e:
          *(undefined1 *)(param_1 + 0x3394) = *(undefined1 *)(local_60 + param_3);
          cVar1 = *(char *)(local_60 + param_3);
          *(char *)(param_1 + 0x577f) = cVar1;
          if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] absolute_ofdm_swing_idx[PATH_C] = %d\n",&_LC0,&_LC0,(int)cVar1,
                   piVar2);
          }
        }
LAB_000f3856:
        bVar4 = bVar4 + 1;
      } while (bVar4 < local_47);
    }
    if ((*(uint *)(param_1 + 0x50) & 0x30900) != 0) {
      *(undefined1 *)(param_1 + 0x339c) = *(undefined1 *)(param_1 + 0x339b);
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [Xtal] xtal_tab_up[%d] = %d\n",&_LC0,&_LC0,param_3,
               (int)*(char *)(local_70 + param_3));
      }
      cVar1 = *(char *)(local_70 + param_3);
      *(char *)(param_1 + 0x339b) = cVar1;
      if (*(char *)(param_1 + 0x339c) != cVar1) {
        *(undefined1 *)(param_1 + 0x339d) = 1;
      }
    }
  }
  else {
    if (local_47 != 0) {
      bVar4 = 0;
      do {
        uVar5 = (uint)bVar4;
        iVar3 = param_1 + 0x3328 + (uint)bVar4;
        *(undefined1 *)(iVar3 + 0x6e) = *(undefined1 *)(iVar3 + 0x6a);
        if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
          if (uVar5 == 2) {
LAB_000f3af4:
            *(char *)(param_1 + 0x3394) = -*(char *)(local_64 + param_3);
            cVar1 = *(char *)(local_64 + param_3);
            *(char *)(param_1 + 0x577f) = -cVar1;
            if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: [RF] absolute_ofdm_swing_idx[PATH_C] = %d\n",&_LC0,&_LC0,(int)-cVar1,
                     piVar2);
            }
          }
          else {
            if (uVar5 == 3) goto LAB_000f3c12;
            if (uVar5 != 1) goto LAB_000f3da2;
LAB_000f3b76:
            *(char *)(param_1 + 0x3393) = -*(char *)(local_5c + param_3);
            cVar1 = *(char *)(local_5c + param_3);
            *(char *)(param_1 + 0x577e) = -cVar1;
            if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: [RF] absolute_ofdm_swing_idx[PATH_B] = %d\n",&_LC0,&_LC0,(int)-cVar1,
                     piVar2);
            }
          }
        }
        else {
          if (rtw_drv_log_level < 4) {
            if (uVar5 == 2) {
LAB_000f3ae6:
              if (3 < rtw_drv_log_level) {
                piVar2 = (int *)(uint)*(byte *)(local_64 + param_3);
                printk("%s%sRTW: [RF] pwrtrk_tab_down_c[%d] = %d\n",&_LC0,&_LC0,param_3,piVar2);
              }
              goto LAB_000f3af4;
            }
            if (uVar5 != 3) {
              if (uVar5 == 1) {
LAB_000f3b68:
                if (3 < rtw_drv_log_level) {
                  piVar2 = (int *)(uint)*(byte *)(local_5c + param_3);
                  printk("%s%sRTW: [RF] pwrtrk_tab_down_b[%d] = %d\n",&_LC0,&_LC0,param_3,piVar2);
                }
                goto LAB_000f3b76;
              }
LAB_000f3da2:
              iVar3 = uVar5 + param_1 + 0x3328;
              *(char *)(iVar3 + 0x6a) = -*(char *)(local_54 + param_3);
              cVar1 = *(char *)(local_54 + param_3);
              *(char *)(iVar3 + 0x2455) = -cVar1;
              if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
                printk("%s%sRTW: [RF] absolute_ofdm_swing_idx[PATH_A] = %d\n",&_LC0,&_LC0,
                       (int)-cVar1,piVar2);
              }
              goto LAB_000f3b22;
            }
          }
          else {
            printk("%s%sRTW: [RF] ******Temp is lower******\n",&_LC0,&_LC0,rtw_drv_log_level,piVar2)
            ;
            if (uVar5 == 2) {
              if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f3af4;
              goto LAB_000f3ae6;
            }
            if (uVar5 != 3) {
              if (uVar5 == 1) {
                if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f3b76;
                goto LAB_000f3b68;
              }
              if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
                piVar2 = (int *)(uint)*(byte *)(local_54 + param_3);
                printk("%s%sRTW: [RF] pwrtrk_tab_down_a[%d] = %d\n",&_LC0,&_LC0,param_3,piVar2);
              }
              goto LAB_000f3da2;
            }
            if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f3c12;
          }
          if (3 < rtw_drv_log_level) {
            piVar2 = (int *)(uint)*(byte *)(local_6c + param_3);
            printk("%s%sRTW: [RF] pwrtrk_tab_down_d[%d] = %d\n",&_LC0,&_LC0,param_3,piVar2);
          }
LAB_000f3c12:
          *(char *)(param_1 + 0x3395) = -*(char *)(local_6c + param_3);
          cVar1 = *(char *)(local_6c + param_3);
          *(char *)(param_1 + 0x5780) = -cVar1;
          if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] absolute_ofdm_swing_idx[PATH_D] = %d\n",&_LC0,&_LC0,(int)-cVar1,
                   piVar2);
          }
        }
LAB_000f3b22:
        bVar4 = bVar4 + 1;
      } while (bVar4 < local_47);
    }
    if ((*(uint *)(param_1 + 0x50) & 0x30900) != 0) {
      *(undefined1 *)(param_1 + 0x339c) = *(undefined1 *)(param_1 + 0x339b);
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [Xtal] xtal_tab_down[%d] = %d\n",&_LC0,&_LC0,param_3,
               (int)*(char *)(local_74 + param_3));
      }
      cVar1 = *(char *)(local_74 + param_3);
      *(char *)(param_1 + 0x339b) = cVar1;
      if (*(char *)(param_1 + 0x339c) != cVar1) {
        *(undefined1 *)(param_1 + 0x339d) = 1;
      }
    }
  }
  return;
}
