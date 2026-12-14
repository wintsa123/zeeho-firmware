// 功能：实现 phydm_dfs_hist_log：输出日志或调试信息；调用 printk，使用字符串 "%s%sRTW: [PHYDM] Detected type %d radar signa…"，并访问全局量 LAB_000de992，根据条件分支处理。
// 名称：phydm_dfs_hist_log
// 地址：0xde92c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char phydm_dfs_hist_log(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  cVar1 = *(char *)(param_1 + param_2 + 0x49b);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x4ad) = 0;
    if (((*(char *)(param_1 + 0x4bd) != '\0') && (*(char *)(param_1 + 0x4be) != '\0')) &&
       (cVar1 = *(char *)(param_1 + 0x4c0), cVar1 != '\0')) {
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        cVar2 = *(char *)(param_1 + 0x4aa);
      }
      else {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] Detected type %d radar signal!\n",&_LC0,&_LC0,0);
          if (*(char *)(param_1 + 0x4aa) == '\0') {
            return cVar1;
          }
          if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
            uVar4 = *(byte *)(param_1 + 0x4da) + 3;
            uVar3 = -uVar4;
            uVar4 = uVar4 & 3;
            if (-1 < (int)uVar3) {
              uVar4 = -(uVar3 & 3);
            }
            printk("%s%sRTW: [PHYDM] hist_idx= %d\n",&_LC0,&_LC0,uVar4);
          }
          goto LAB_000de992;
        }
        cVar2 = *(char *)(param_1 + 0x4aa);
      }
      if (cVar2 == '\0') {
        return cVar1;
      }
LAB_000de992:
      iVar6 = param_1 + 6;
      iVar7 = iVar6;
      do {
        iVar5 = iVar7 + -6;
        do {
          if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] pri_hold = %d ",&_LC0,&_LC0,*(undefined1 *)(iVar5 + 0x4f4));
          }
          iVar5 = iVar5 + 1;
        } while (iVar7 != iVar5);
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] \n",&_LC0);
        }
        iVar7 = iVar7 + 6;
      } while (iVar7 != param_1 + 0x1e);
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] \n",&_LC0,&_LC0);
      }
      do {
        iVar7 = iVar6 + -6;
        do {
          if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] pw_hold = %d ",&_LC0,&_LC0,*(undefined1 *)(iVar7 + 0x4dc));
          }
          iVar7 = iVar7 + 1;
        } while (iVar6 != iVar7);
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] \n",&_LC0);
        }
        iVar6 = iVar6 + 6;
      } while (iVar6 != param_1 + 0x1e);
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        return cVar1;
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] \n",&_LC0,&_LC0);
        if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
          return cVar1;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] idle_mode = %d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x4a5));
          if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
            return cVar1;
          }
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: [PHYDM] pw_hold_sum = %d %d %d %d %d %d\n",&_LC0,&_LC0,
                   *(undefined1 *)(param_1 + 0x4c8),*(undefined1 *)(param_1 + 0x4c9),
                   *(undefined1 *)(param_1 + 0x4ca),*(undefined1 *)(param_1 + 0x4cb),
                   *(undefined1 *)(param_1 + 0x4cc),*(undefined1 *)(param_1 + 0x4cd));
            if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
              return cVar1;
            }
            if (rtw_drv_log_level < 4) {
              return cVar1;
            }
            printk("%s%sRTW: [PHYDM] pri_hold_sum = %d %d %d %d %d %d\n",&_LC0,&_LC0,
                   *(undefined1 *)(param_1 + 0x4c2),*(undefined1 *)(param_1 + 0x4c3),
                   *(undefined1 *)(param_1 + 0x4c4),*(undefined1 *)(param_1 + 0x4c5),
                   *(undefined1 *)(param_1 + 0x4c6),*(undefined1 *)(param_1 + 0x4c7));
            return cVar1;
          }
        }
      }
      return cVar1;
    }
    if (*(char *)(param_1 + 0x4aa) == '\0') {
      return '\0';
    }
    if (*(char *)(param_1 + param_2 + 0x496) != '\0') {
      if (*(char *)(param_1 + 0x4be) == '\0') {
        if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000ded48:
          if ((*(char *)(param_1 + 0x4b1) != '\0') || ((*(uint *)(param_1 + 0x28) & 0x800) == 0))
          goto LAB_000ded5a;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: [PHYDM] pri_cond2 is not satisfied!\n",&_LC0,&_LC0);
            goto LAB_000ded5a;
          }
LAB_000ded84:
          if (*(char *)(param_1 + 0x4b2) == '\0') goto LAB_000dee50;
LAB_000ded8c:
          if (*(char *)(param_1 + 0x4b3) != '\0') goto LAB_000dee58;
          if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] pri_cond4 is not satisfied!\n",&_LC0,&_LC0);
            goto LAB_000dee58;
          }
        }
        else {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: [PHYDM] pri_variation = %d\n",&_LC0,&_LC0,
                   *(undefined1 *)(param_1 + 0x50d));
            if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
              if (rtw_drv_log_level < 4) goto LAB_000decb6;
              printk("%s%sRTW: [PHYDM] PRI criterion is not satisfied!\n",&_LC0,&_LC0);
              if ((*(char *)(param_1 + 0x4b0) == '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0)
                 ) {
                if (rtw_drv_log_level < 4) goto LAB_000decbe;
                printk("%s%sRTW: [PHYDM] pri_cond1 is not satisfied!\n",&_LC0,&_LC0);
              }
            }
            goto LAB_000ded48;
          }
LAB_000decb6:
          if (*(char *)(param_1 + 0x4b0) != '\0') goto LAB_000ded48;
LAB_000decbe:
          if (*(char *)(param_1 + 0x4b1) == '\0') goto LAB_000ded84;
LAB_000ded5a:
          if (*(char *)(param_1 + 0x4b2) != '\0') goto LAB_000ded8c;
          if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: [PHYDM] pri_cond3 is not satisfied!\n",&_LC0,&_LC0);
              goto LAB_000ded8c;
            }
LAB_000dee50:
            if (*(char *)(param_1 + 0x4b3) != '\0') goto LAB_000dee58;
            goto LAB_000dedae;
          }
          if (*(char *)(param_1 + 0x4b3) == '\0') goto LAB_000dedae;
LAB_000dee58:
          if (((*(char *)(param_1 + 0x4b4) == '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0))
             && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] pri_cond5 is not satisfied!\n",&_LC0,&_LC0);
          }
        }
LAB_000dedae:
        if (*(char *)(param_1 + param_2 + 0x496) == '\0') goto LAB_000defbc;
      }
      if (*(char *)(param_1 + 0x4bd) == '\0') {
        if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000def46:
          if (*(char *)(param_1 + 0x4b6) == '\0') {
            if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
              if (rtw_drv_log_level < 4) goto LAB_000def7a;
              printk("%s%sRTW: [PHYDM] pw_cond2 is not satisfied!\n",&_LC0,&_LC0);
              goto LAB_000dedf4;
            }
            if (*(char *)(param_1 + 0x4b7) == '\0') goto LAB_000def62;
          }
          else {
LAB_000dedf4:
            if (*(char *)(param_1 + 0x4b7) == '\0') {
              if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000def62:
                cVar1 = *(char *)(param_2 + param_1 + 0x496);
                goto joined_r0x000def68;
              }
              if (rtw_drv_log_level < 4) goto LAB_000dee1c;
              printk("%s%sRTW: [PHYDM] pw_cond3 is not satisfied!\n",&_LC0,&_LC0);
            }
          }
LAB_000def84:
          if (*(char *)(param_2 + param_1 + 0x496) == '\0') goto LAB_000defbc;
        }
        else {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: [PHYDM] pw_variation = %d\n",&_LC0,&_LC0,
                   *(undefined1 *)(param_1 + 0x50c));
            if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
              if (rtw_drv_log_level < 4) goto LAB_000dede0;
              printk("%s%sRTW: [PHYDM] PW criterion is not satisfied!\n",&_LC0,&_LC0);
              if ((*(char *)(param_1 + 0x4b5) == '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0)
                 ) {
                if (rtw_drv_log_level < 4) goto LAB_000dedea;
                printk("%s%sRTW: [PHYDM] pw_cond1 is not satisfied!\n",&_LC0,&_LC0);
              }
            }
            goto LAB_000def46;
          }
LAB_000dede0:
          if (*(char *)(param_1 + 0x4b5) != '\0') goto LAB_000def46;
LAB_000dedea:
          if (*(char *)(param_1 + 0x4b6) != '\0') goto LAB_000dedf4;
LAB_000def7a:
          if (*(char *)(param_1 + 0x4b7) != '\0') goto LAB_000def84;
LAB_000dee1c:
          cVar1 = *(char *)(param_2 + param_1 + 0x496);
joined_r0x000def68:
          if (cVar1 == '\0') goto LAB_000defd6;
        }
      }
      if (*(char *)(param_1 + 0x4c0) == '\0') {
        if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000df048:
          if (*(char *)(param_1 + 0x4b8) == '\0') {
            if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
              cVar1 = *(char *)(param_1 + 0x4b9);
              goto joined_r0x000df060;
            }
            if (rtw_drv_log_level < 4) goto LAB_000defb6;
            printk("%s%sRTW: [PHYDM] pri_type3_4_cond1 is not satisfied!\n",&_LC0,&_LC0);
          }
          if (*(char *)(param_1 + 0x4b9) == '\0') {
            if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000defd6;
LAB_000df47e:
            if (rtw_drv_log_level < 4) goto LAB_000defd6;
            printk("%s%sRTW: [PHYDM] pri_type3_4_cond2 is not satisfied!\n",&_LC0,&_LC0);
          }
        }
        else {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: [PHYDM] pri_type3_4 criterion is not satisfied!\n",&_LC0,&_LC0);
            goto LAB_000df048;
          }
          if (*(char *)(param_1 + 0x4b8) != '\0') {
            if (*(char *)(param_1 + 0x4b9) != '\0') goto LAB_000defbc;
            goto LAB_000df47e;
          }
LAB_000defb6:
          cVar1 = *(char *)(param_1 + 0x4b9);
joined_r0x000df060:
          if (cVar1 == '\0') goto LAB_000defd6;
        }
      }
    }
LAB_000defbc:
    if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
      uVar4 = *(byte *)(param_1 + 0x4da) + 3;
      uVar3 = -uVar4;
      uVar4 = uVar4 & 3;
      if (-1 < (int)uVar3) {
        uVar4 = -(uVar3 & 3);
      }
      printk("%s%sRTW: [PHYDM] hist_idx= %d\n",&_LC0,&_LC0,uVar4);
    }
LAB_000defd6:
    iVar6 = param_1 + 6;
    iVar7 = iVar6;
    do {
      iVar5 = iVar7 + -6;
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] pri_hold = %d ",&_LC0,&_LC0,*(undefined1 *)(iVar5 + 0x4f4));
        }
        iVar5 = iVar5 + 1;
      } while (iVar7 != iVar5);
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] \n",&_LC0);
      }
      iVar7 = iVar7 + 6;
    } while (iVar7 != param_1 + 0x1e);
    if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] \n",&_LC0,&_LC0);
    }
    do {
      iVar7 = iVar6 + -6;
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] pw_hold = %d ",&_LC0,&_LC0,*(undefined1 *)(iVar7 + 0x4dc));
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar6);
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] \n",&_LC0);
      }
      iVar6 = iVar6 + 6;
    } while (param_1 + 0x1e != iVar6);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return '\0';
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] \n",&_LC0,&_LC0);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return '\0';
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] idle_mode = %d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x4a5));
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return '\0';
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] pw_hold_sum = %d %d %d %d %d %d\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x4c8),*(undefined1 *)(param_1 + 0x4c9),
           *(undefined1 *)(param_1 + 0x4ca),*(undefined1 *)(param_1 + 0x4cb),
           *(undefined1 *)(param_1 + 0x4cc),*(undefined1 *)(param_1 + 0x4cd));
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return '\0';
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] pri_hold_sum = %d %d %d %d %d %d\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x4c2),*(undefined1 *)(param_1 + 0x4c3),
           *(undefined1 *)(param_1 + 0x4c4),*(undefined1 *)(param_1 + 0x4c5),
           *(undefined1 *)(param_1 + 0x4c6),*(undefined1 *)(param_1 + 0x4c7));
    return '\0';
  }
  *(undefined1 *)(param_1 + 0x4ad) = 1;
  if (*(char *)(param_1 + 0x4aa) == '\0') {
    if (*(char *)(param_1 + 0x4c1) == '\0') {
      return '\0';
    }
LAB_000df3a6:
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return cVar1;
    }
    if (rtw_drv_log_level < 4) {
      return cVar1;
    }
    printk("%s%sRTW: [PHYDM] Detected type %d radar signal!\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x4ad));
    return cVar1;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
    if (*(char *)(param_1 + 0x4c1) != '\0') {
      return *(char *)(param_1 + 0x4c1);
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
LAB_000df33c:
      cVar1 = *(char *)(param_1 + 0x4c1);
joined_r0x000df462:
      if (cVar1 != '\0') {
        return cVar1;
      }
    }
    else {
      printk("%s%sRTW: [PHYDM] \n",&_LC0,&_LC0);
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        cVar1 = *(char *)(param_1 + 0x4c1);
        goto joined_r0x000df462;
      }
      if (rtw_drv_log_level < 4) goto LAB_000df33c;
      printk("%s%sRTW: [PHYDM] idle_mode = %d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x4a5));
      if (*(char *)(param_1 + 0x4c1) != '\0') goto LAB_000df3a6;
    }
    if (*(char *)(param_1 + 0x4aa) == '\0') {
      return '\0';
    }
  }
  if (*(char *)(param_1 + 0x4ba) == '\0') {
    if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
      if (rtw_drv_log_level < 4) {
        if (*(char *)(param_1 + 0x4bb) == '\0') {
          return '\0';
        }
        if (*(char *)(param_1 + 0x4bc) != '\0') {
          return '\0';
        }
        goto LAB_000df508;
      }
      printk("%s%sRTW: [PHYDM] --pw_long_cond1 is not satisfied!--\n",&_LC0,&_LC0);
      goto LAB_000df3f2;
    }
    if (*(char *)(param_1 + 0x4bb) == '\0') {
      return '\0';
    }
  }
  else {
LAB_000df3f2:
    if (*(char *)(param_1 + 0x4bb) == '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        return '\0';
      }
      if (rtw_drv_log_level < 4) {
        return '\0';
      }
      printk("%s%sRTW: [PHYDM] --pw_long_cond2 is not satisfied!--\n",&_LC0,&_LC0);
    }
  }
  if (*(char *)(param_1 + 0x4bc) != '\0') {
    return '\0';
  }
  if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
    return '\0';
  }
LAB_000df508:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] --pri_long_cond1 is not satisfied!--\n",&_LC0,&_LC0);
  }
  return '\0';
}
