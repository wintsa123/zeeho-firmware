// 功能：实现 phydm_dfs_hist_log：输出日志或调试信息；调用 printk，使用字符串 "%s%sRTW: [PHYDM] fa_cnt = %d, fa_cnt_th = %d "，并访问全局量 DAT_000016f7，根据条件分支处理。
// 名称：phydm_dfs_hist_log
// 地址：0xdcd24
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char phydm_dfs_hist_log(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x6024);
  if (((*(char *)(param_1 + 0x16d2) != '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fa_cnt = %d, fa_cnt_th = %d\n",&_LC1,&_LC1,uVar3,
           *(undefined4 *)(param_1 + 0x25a0));
  }
  if (*(char *)(param_1 + param_2 + 0x16c3) == '\0') {
    *(undefined1 *)(param_1 + 0x16d6) = 0;
    if (((*(char *)(param_1 + 0x16e7) != '\0') && (*(char *)(param_1 + 0x16e8) != '\0')) &&
       (*(char *)(param_1 + 0x16ea) != '\0')) {
      if (((((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) &&
          (((printk("%s%sRTW: [PHYDM] Detected type %d radar signal!\n",&_LC1,&_LC1,0),
            *(char *)(param_1 + 0x16d2) != '\0' &&
            (((((*(uint *)(param_1 + 0x28) & 0x800) != 0 && (3 < rtw_drv_log_level)) &&
              (printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1), (*(uint *)(param_1 + 0x28) & 0x800) != 0))
             && ((3 < rtw_drv_log_level &&
                 (printk("%s%sRTW: [PHYDM] idle_mode = %d\n",&_LC1,&_LC1,
                         *(undefined1 *)(param_1 + 0x16cd)),
                 (*(uint *)(param_1 + 0x28) & 0x800) != 0)))))) && (3 < rtw_drv_log_level)))) &&
         ((printk("%s%sRTW: [PHYDM] pw_hold_sum = %d %d %d %d %d %d\n",&_LC1,&_LC1,
                  *(undefined1 *)(param_1 + 0x16f2),*(undefined1 *)(param_1 + 0x16f3),
                  *(undefined1 *)(param_1 + 0x16f4),*(undefined1 *)(param_1 + 0x16f5),
                  *(undefined1 *)(param_1 + 0x16f6),(&DAT_000016f7)[param_1]),
          (*(uint *)(param_1 + 0x28) & 0x800) != 0 && (3 < rtw_drv_log_level)))) {
        printk("%s%sRTW: [PHYDM] pri_hold_sum = %d %d %d %d %d %d\n",&_LC1,&_LC1,
               *(undefined1 *)(param_1 + 0x16ec),*(undefined1 *)(param_1 + 0x16ed),
               *(undefined1 *)(param_1 + 0x16ee),*(undefined1 *)(param_1 + 0x16ef),
               *(undefined1 *)(param_1 + 0x16f0),*(undefined1 *)(param_1 + 0x16f1));
      }
      goto LAB_000dd610;
    }
    if (*(char *)(param_1 + 0x16d2) == '\0') {
      return '\0';
    }
    if (*(char *)(param_1 + param_2 + 0x16be) == '\0') goto LAB_000dd358;
    if (*(char *)(param_1 + 0x16e8) == '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000dd032:
        if ((*(char *)(param_1 + 0x16da) != '\0') || ((*(uint *)(param_1 + 0x28) & 0x800) == 0))
        goto LAB_000dd04a;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] pri_cond2 is not satisfied!\n",&_LC1,&_LC1);
          goto LAB_000dd04a;
        }
LAB_000dd09e:
        if (*(char *)(param_1 + 0x16db) == '\0') goto LAB_000dd0d4;
LAB_000dd062:
        if (*(char *)(param_1 + 0x16dc) == '\0') {
          if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
            if (rtw_drv_log_level < 4) goto LAB_000dd190;
            printk("%s%sRTW: [PHYDM] pri_cond4 is not satisfied!\n",&_LC1,&_LC1);
            goto LAB_000dd0e2;
          }
          if (*(char *)(param_1 + 0x16dd) == '\0') goto LAB_000dd10a;
        }
        else {
LAB_000dd0e2:
          if (*(char *)(param_1 + 0x16dd) == '\0') {
            if (((*(uint *)(param_1 + 0x28) & 0x800) == 0) || (rtw_drv_log_level < 4))
            goto LAB_000dd10a;
            printk("%s%sRTW: [PHYDM] pri_cond5 is not satisfied!\n",&_LC1,&_LC1);
          }
        }
LAB_000dd19e:
        if (((*(char *)(param_1 + 0x16de) == '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
           (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] pri_cond6 is not satisfied!\n",&_LC1,&_LC1);
        }
      }
      else {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] pri_variation = %d\n",&_LC1,&_LC1,
                 *(undefined1 *)(param_1 + 0x2549));
          if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
            if (rtw_drv_log_level < 4) goto LAB_000dcf88;
            printk("%s%sRTW: [PHYDM] PRI criterion is not satisfied!\n",&_LC1,&_LC1);
            if ((*(char *)(param_1 + 0x16d9) == '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0))
            {
              if (rtw_drv_log_level < 4) goto LAB_000dcf96;
              printk("%s%sRTW: [PHYDM] pri_cond1 is not satisfied!\n",&_LC1,&_LC1);
            }
          }
          goto LAB_000dd032;
        }
LAB_000dcf88:
        if (*(char *)(param_1 + 0x16d9) != '\0') goto LAB_000dd032;
LAB_000dcf96:
        if (*(char *)(param_1 + 0x16da) == '\0') goto LAB_000dd09e;
LAB_000dd04a:
        if ((*(char *)(param_1 + 0x16db) != '\0') || ((*(uint *)(param_1 + 0x28) & 0x800) == 0))
        goto LAB_000dd062;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] pri_cond3 is not satisfied!\n",&_LC1,&_LC1);
          goto LAB_000dd062;
        }
LAB_000dd0d4:
        if (*(char *)(param_1 + 0x16dc) != '\0') goto LAB_000dd0e2;
LAB_000dd190:
        if (*(char *)(param_1 + 0x16dd) != '\0') goto LAB_000dd19e;
      }
LAB_000dd10a:
      if (*(char *)(param_1 + param_2 + 0x16be) == '\0') goto LAB_000dd358;
    }
    if (*(char *)(param_1 + 0x16e7) == '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000dd29e:
        if ((*(char *)(param_1 + 0x16e0) != '\0') || ((*(uint *)(param_1 + 0x28) & 0x800) == 0))
        goto LAB_000dd2b6;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] pw_cond2 is not satisfied!\n",&_LC1,&_LC1);
          goto LAB_000dd2b6;
        }
LAB_000dd2f0:
        if (*(char *)(param_1 + 0x16e1) == '\0') goto LAB_000dd4a8;
      }
      else {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] pw_variation = %d\n",&_LC1,&_LC1,
                 *(undefined1 *)(param_1 + 0x2548));
          if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
            if (rtw_drv_log_level < 4) goto LAB_000dd148;
            printk("%s%sRTW: [PHYDM] PW criterion is not satisfied!\n",&_LC1,&_LC1);
            if ((*(char *)(param_1 + 0x16df) == '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0))
            {
              if (rtw_drv_log_level < 4) goto LAB_000dd158;
              printk("%s%sRTW: [PHYDM] pw_cond1 is not satisfied!\n",&_LC1,&_LC1);
            }
          }
          goto LAB_000dd29e;
        }
LAB_000dd148:
        if (*(char *)(param_1 + 0x16df) != '\0') goto LAB_000dd29e;
LAB_000dd158:
        if (*(char *)(param_1 + 0x16e0) == '\0') goto LAB_000dd2f0;
LAB_000dd2b6:
        if (*(char *)(param_1 + 0x16e1) == '\0') {
          if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
            cVar1 = *(char *)(param_1 + param_2 + 0x16be);
          }
          else {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: [PHYDM] pw_cond3 is not satisfied!\n",&_LC1,&_LC1);
              goto LAB_000dd300;
            }
LAB_000dd4a8:
            cVar1 = *(char *)(param_1 + param_2 + 0x16be);
          }
          if (cVar1 == '\0') {
            return '\0';
          }
          goto LAB_000dd30e;
        }
      }
LAB_000dd300:
      if (*(char *)(param_2 + param_1 + 0x16be) == '\0') goto LAB_000dd358;
    }
LAB_000dd30e:
    if (*(char *)(param_1 + 0x16ea) != '\0') goto LAB_000dd358;
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000dd4ea:
      if (*(char *)(param_1 + 0x16e2) == '\0') {
        if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
          cVar1 = *(char *)(param_1 + 0x16e3);
          goto joined_r0x000dd50e;
        }
        if (rtw_drv_log_level < 4) goto LAB_000dd348;
        printk("%s%sRTW: [PHYDM] pri_type3_4_cond1 is not satisfied!\n",&_LC1,&_LC1);
      }
      if (*(char *)(param_1 + 0x16e3) != '\0') goto LAB_000dd358;
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        return '\0';
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] pri_type3_4 criterion is not satisfied!\n",&_LC1,&_LC1);
        goto LAB_000dd4ea;
      }
      if (*(char *)(param_1 + 0x16e2) == '\0') {
LAB_000dd348:
        cVar1 = *(char *)(param_1 + 0x16e3);
joined_r0x000dd50e:
        if (cVar1 == '\0') {
          return '\0';
        }
        goto LAB_000dd358;
      }
      if (*(char *)(param_1 + 0x16e3) != '\0') goto LAB_000dd358;
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] pri_type3_4_cond2 is not satisfied!\n",&_LC1,&_LC1);
LAB_000dd358:
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return '\0';
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return '\0';
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] idle_mode = %d\n",&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x16cd));
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return '\0';
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] pw_hold_sum = %d %d %d %d %d %d\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x16f2),*(undefined1 *)(param_1 + 0x16f3),
           *(undefined1 *)(param_1 + 0x16f4),*(undefined1 *)(param_1 + 0x16f5),
           *(undefined1 *)(param_1 + 0x16f6),(&DAT_000016f7)[param_1]);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return '\0';
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] pri_hold_sum = %d %d %d %d %d %d\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x16ec),*(undefined1 *)(param_1 + 0x16ed),
           *(undefined1 *)(param_1 + 0x16ee),*(undefined1 *)(param_1 + 0x16ef),
           *(undefined1 *)(param_1 + 0x16f0),*(undefined1 *)(param_1 + 0x16f1));
    return '\0';
  }
  *(undefined1 *)(param_1 + 0x16d6) = 1;
  if (*(char *)(param_1 + 0x16d2) == '\0') {
    if (*(char *)(param_1 + 0x16eb) == '\0') {
      return '\0';
    }
LAB_000dd5f6:
    if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Detected type %d radar signal!\n",&_LC1,&_LC1,
             *(undefined1 *)(param_1 + 0x16d6));
    }
    goto LAB_000dd610;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000dd8e0:
    cVar1 = *(char *)(param_1 + 0x16eb);
joined_r0x000dd8ec:
    if (cVar1 != '\0') {
LAB_000dd610:
      if (*(uint *)(param_1 + 0x25a0) < uVar3) {
        if (*(short *)(param_1 + 0x16d2) == 0) {
          return '\0';
        }
        if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
          return '\0';
        }
        if (rtw_drv_log_level < 4) {
          return '\0';
        }
        printk("%s%sRTW: [PHYDM] RDR is in FA ENV !!\n",&_LC1,&_LC1);
        return '\0';
      }
      cVar1 = *(char *)(param_1 + 0x16d3);
      if (cVar1 == '\0') {
        return '\x01';
      }
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        return cVar1;
      }
      if (rtw_drv_log_level < 4) {
        return cVar1;
      }
      printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1);
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        return cVar1;
      }
      if (rtw_drv_log_level < 4) {
        return cVar1;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x25a0);
      printk("%s%sRTW: [PHYDM] fa_cnt = %d, fa_cnt_th = %d\n",&_LC1,&_LC1,uVar3,uVar2);
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        return cVar1;
      }
      if (rtw_drv_log_level < 4) {
        return cVar1;
      }
      printk("%s%sRTW: [PHYDM] idle_mode = %d\n",&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x16cd),uVar2
            );
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        return cVar1;
      }
      if (rtw_drv_log_level < 4) {
        return cVar1;
      }
      printk("%s%sRTW: [PHYDM] pw_hold_sum = %d %d %d %d %d %d\n",&_LC1,&_LC1,
             *(undefined1 *)(param_1 + 0x16f2),*(undefined1 *)(param_1 + 0x16f3),
             *(undefined1 *)(param_1 + 0x16f4),*(undefined1 *)(param_1 + 0x16f5),
             *(undefined1 *)(param_1 + 0x16f6),(&DAT_000016f7)[param_1]);
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        return cVar1;
      }
      if (rtw_drv_log_level < 4) {
        return cVar1;
      }
      printk("%s%sRTW: [PHYDM] pri_hold_sum = %d %d %d %d %d %d\n",&_LC1,&_LC1,
             *(undefined1 *)(param_1 + 0x16ec),*(undefined1 *)(param_1 + 0x16ed),
             *(undefined1 *)(param_1 + 0x16ee),*(undefined1 *)(param_1 + 0x16ef),
             *(undefined1 *)(param_1 + 0x16f0),*(undefined1 *)(param_1 + 0x16f1));
      return cVar1;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
LAB_000dd58c:
      cVar1 = *(char *)(param_1 + 0x16eb);
      goto joined_r0x000dd8ec;
    }
    printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dd8e0;
    if (rtw_drv_log_level < 4) goto LAB_000dd58c;
    printk("%s%sRTW: [PHYDM] idle_mode = %d\n",&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x16cd));
    if (*(char *)(param_1 + 0x16eb) != '\0') goto LAB_000dd5f6;
  }
  if (*(char *)(param_1 + 0x16d2) == '\0') {
    return '\0';
  }
  if ((*(char *)(param_1 + 0x16e4) == '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) {
    if (rtw_drv_log_level < 4) {
      if (*(char *)(param_1 + 0x16e5) == '\0') {
        return '\0';
      }
      if (*(char *)(param_1 + 0x16e6) != '\0') {
        return '\0';
      }
      goto LAB_000dd706;
    }
    printk("%s%sRTW: [PHYDM] --pw_long_cond1 is not satisfied!--\n",&_LC1,&_LC1);
  }
  if (*(char *)(param_1 + 0x16e5) == '\0') {
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      return '\0';
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] --pw_long_cond2 is not satisfied!--\n",&_LC1,&_LC1);
  }
  if (*(char *)(param_1 + 0x16e6) != '\0') {
    return '\0';
  }
  if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
    return '\0';
  }
LAB_000dd706:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] --pri_long_cond1 is not satisfied!--\n",&_LC1,&_LC1);
  }
  return '\0';
}
