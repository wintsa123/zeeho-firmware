// 功能：实现 phydm_cckpd_type5：处理相关业务逻辑；调用 printk、phydm_set_cck_pd_lv_type5、phydm_read_cckpd_para_type5，使用字符串 "%s%sRTW: [PHYDM] Linked!!! "，并访问全局量 LAB_000ea260，根据条件分支处理。
// 名称：phydm_cckpd_type5
// 地址：0xe9ebc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cckpd_type5(int param_1)

{
  byte bVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
    if (*(char *)(param_1 + 0x118c) == '\0') {
LAB_000ea260:
      if (*(uint *)(param_1 + 0x5f1c) < 0x3e9) {
        if (499 < *(uint *)(param_1 + 0x5f1c)) goto LAB_000ea274;
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
    }
    else {
LAB_000e9f62:
      if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
        bVar1 = *(byte *)(param_1 + 0x1191);
        if (bVar1 < 0x29) {
          if (bVar1 < 0x21) goto LAB_000e9f80;
          iVar2 = 3;
        }
        else {
          iVar2 = 4;
        }
      }
      else {
        if (rtw_drv_log_level < 4) goto LAB_000e9fd2;
        printk("%s%sRTW: [PHYDM] Linked!!!\n",&_LC0,&_LC0);
        bVar1 = *(byte *)(param_1 + 0x1191);
        if (bVar1 < 0x29) goto LAB_000e9fde;
        if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
          iVar2 = 4;
        }
        else if (rtw_drv_log_level < 4) {
          iVar2 = 4;
        }
        else {
          printk("%s%sRTW: [PHYDM] Order 1\n",&_LC0,&_LC0);
          iVar2 = 4;
        }
      }
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (*(char *)(param_1 + 0x118c) != '\0') {
LAB_000e9fd2:
        bVar1 = *(byte *)(param_1 + 0x1191);
        if (bVar1 < 0x29) {
LAB_000e9fde:
          if (bVar1 < 0x21) {
LAB_000e9f80:
            if (bVar1 < 0x19) {
              if (*(uint *)(param_1 + 0x5f1c) < 0x3e9) {
                if (499 < *(uint *)(param_1 + 0x5f1c)) {
                  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
                    printk("%s%sRTW: [PHYDM] Order 4-3\n",&_LC0,&_LC0);
                  }
                  goto LAB_000ea1f0;
                }
                if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
                  iVar2 = 0;
                }
                else if (rtw_drv_log_level < 4) {
                  iVar2 = 0;
                }
                else {
                  printk("%s%sRTW: [PHYDM] Order 4-2\n",&_LC0,&_LC0);
                  iVar2 = 0;
                }
              }
              else if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
                iVar2 = 1;
              }
              else if (rtw_drv_log_level < 4) {
                iVar2 = 1;
              }
              else {
                printk("%s%sRTW: [PHYDM] Order 4-1\n",&_LC0,&_LC0);
                iVar2 = 1;
              }
            }
            else if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
              iVar2 = 2;
            }
            else if (rtw_drv_log_level < 4) {
              iVar2 = 2;
            }
            else {
              printk("%s%sRTW: [PHYDM] Order 3\n",&_LC0,&_LC0);
              iVar2 = 2;
            }
          }
          else if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
            iVar2 = 3;
          }
          else if (rtw_drv_log_level < 4) {
            iVar2 = 3;
          }
          else {
            printk("%s%sRTW: [PHYDM] Order 2\n",&_LC0,&_LC0);
            iVar2 = 3;
          }
        }
        else {
          iVar2 = 4;
        }
        goto LAB_000ea1ce;
      }
    }
    else {
      printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_cckpd_type5");
      if (*(char *)(param_1 + 0x118c) != '\0') goto LAB_000e9f62;
      if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) goto LAB_000ea260;
    }
    if (rtw_drv_log_level < 4) {
      if (*(uint *)(param_1 + 0x5f1c) < 0x3e9) {
        if (499 < *(uint *)(param_1 + 0x5f1c)) {
LAB_000ea274:
          if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] Order 3\n",&_LC0,&_LC0);
          }
          goto LAB_000ea1f0;
        }
LAB_000e9f10:
        if (rtw_drv_log_level < 4) {
          iVar2 = 0;
        }
        else {
          printk("%s%sRTW: [PHYDM] Order 2\n",&_LC0,&_LC0);
          iVar2 = 0;
        }
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      printk("%s%sRTW: [PHYDM] UnLinked!!!\n",&_LC0,&_LC0);
      if (*(uint *)(param_1 + 0x5f1c) < 0x3e9) {
        if (499 < *(uint *)(param_1 + 0x5f1c)) goto LAB_000ea274;
        if ((*(uint *)(param_1 + 0x28) & 0x20) != 0) goto LAB_000e9f10;
        iVar2 = 0;
      }
      else if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
        iVar2 = 1;
      }
      else if (rtw_drv_log_level < 4) {
        iVar2 = 1;
      }
      else {
        printk("%s%sRTW: [PHYDM] Order 1\n",&_LC0,&_LC0);
        iVar2 = 1;
      }
    }
  }
LAB_000ea1ce:
  phydm_set_cck_pd_lv_type5(param_1,iVar2);
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    iVar2 = iVar2 + param_1 + 0x5f18 +
                    (*(byte *)(param_1 + 0x5f25) - 1) * 10 + *(int *)(param_1 + 0x5f2c) * 0x28;
    printk("%s%sRTW: [PHYDM] setting CS_th = 0x%x, PD th = 0x%x\n",&_LC0,&_LC0,
           *(undefined1 *)(iVar2 + 0x71),*(undefined1 *)(iVar2 + 0x6c));
  }
LAB_000ea1f0:
  phydm_read_cckpd_para_type5(param_1);
  return;
}
