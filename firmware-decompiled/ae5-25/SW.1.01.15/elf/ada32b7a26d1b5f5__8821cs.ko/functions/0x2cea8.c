// 功能：实现 dump_cur_chset：输出日志或调试信息；调用 rtw_get_chplan_cmd、printk、s、rtw_get_txpwr_lmt_names_str、rtw_get_edcca_modes_str，使用字符串 "%s%sRTW: regd_src:%s(%d) "，并访问全局量 LAB_0002d12c，根据条件分支处理。
// 名称：dump_cur_chset
// 地址：0x2cea8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_cur_chset(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *puVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  char *pcVar15;
  char *pcVar16;
  bool bVar17;
  undefined1 local_43;
  undefined1 local_42;
  undefined2 local_41 [10];
  uint *local_2c [2];

  iVar9 = *(int *)(param_2 + -0x56c);
  iVar2 = rtw_get_chplan_cmd(iVar9,2,local_2c);
  if (iVar2 == 0) {
    return;
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      uVar13 = *local_2c[0];
      if (uVar13 < 2) {
        uVar3 = *(undefined4 *)(_regd_src_str + uVar13 * 4);
      }
      else {
        uVar3 = _regd_src_str._8_4_;
      }
      printk("%s%sRTW: regd_src:%s(%d)\n",&_LC1,&_LC1,uVar3,uVar13);
      if (rtw_drv_log_level != 0) {
        if (local_2c[0][1] < 5) {
          pcVar4 = (&_regd_inr_str)[local_2c[0][1]];
        }
        else {
          pcVar4 = "UNKNOWN";
        }
        printk("%s%sRTW: regd_inr:%s\n",&_LC1,&_LC1,pcVar4,uVar13);
        if (rtw_drv_log_level != 0) {
          uVar13 = (uint)*(byte *)((int)local_2c[0] + 9);
          printk("%s%sRTW: alpha2:%c%c\n",&_LC1,&_LC1,(char)local_2c[0][2],uVar13);
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: ac:%d\n",&_LC1,&_LC1,*(byte *)((int)local_2c[0] + 0x17) & 1,uVar13);
          }
        }
      }
    }
    if (*(char *)((int)local_2c[0] + 10) == -1) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: chplan:NA\n",&_LC1,&_LC1);
        goto LAB_0002d12c;
      }
    }
    else if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: chplan:0x%02X\n",&_LC1,&_LC1);
LAB_0002d12c:
      if (rtw_drv_log_level != 0) {
        uVar3 = rtw_get_txpwr_lmt_names_str(local_41,local_2c[0] + 3,0);
        printk("%s%sRTW: txpwr_lmt:%s\n",&_LC1,&_LC1,uVar3);
      }
    }
    local_43 = (undefined1)local_2c[0][5];
    local_42 = *(undefined1 *)((int)local_2c[0] + 0x15);
    if (rtw_drv_log_level != 0) {
      uVar3 = rtw_get_edcca_modes_str(local_41,&local_43);
      printk("%s%sRTW: edcca_mode:%s\n",&_LC1,&_LC1,uVar3);
    }
    if (rtw_drv_log_level != 0) {
      uVar13 = (uint)*(byte *)((int)local_2c[0] + 0x16);
      if (uVar13 < 4) {
        puVar5 = (&_rtw_dfs_regd_str)[uVar13];
      }
      else {
        puVar5 = _rtw_dfs_regd_str;
      }
      printk("%s%sRTW: dfs_domain:%s(%u)\n",&_LC1,&_LC1,puVar5,uVar13);
    }
  }
  else {
    if (*local_2c[0] < 2) {
      uVar3 = *(undefined4 *)(_regd_src_str + *local_2c[0] * 4);
    }
    else {
      uVar3 = _regd_src_str._8_4_;
    }
    seq_printf(param_1,"regd_src:%s(%d)\n",uVar3);
    if (local_2c[0][1] < 5) {
      pcVar4 = (&_regd_inr_str)[local_2c[0][1]];
    }
    else {
      pcVar4 = "UNKNOWN";
    }
    seq_printf(param_1,"regd_inr:%s\n",pcVar4);
    seq_printf(param_1,"alpha2:%c%c\n",(char)local_2c[0][2],*(undefined1 *)((int)local_2c[0] + 9));
    seq_printf(param_1,"ac:%d\n",*(byte *)((int)local_2c[0] + 0x17) & 1);
    if (*(char *)((int)local_2c[0] + 10) == -1) {
      seq_printf(param_1,"chplan:NA\n");
    }
    else {
      seq_printf(param_1,"chplan:0x%02X\n");
    }
    uVar3 = rtw_get_txpwr_lmt_names_str(local_41,local_2c[0] + 3,0);
    seq_printf(param_1,"txpwr_lmt:%s\n",uVar3);
    local_43 = (undefined1)local_2c[0][5];
    local_42 = *(undefined1 *)((int)local_2c[0] + 0x15);
    uVar3 = rtw_get_edcca_modes_str(local_41,&local_43);
    seq_printf(param_1,"edcca_mode:%s\n",uVar3);
    if (*(byte *)((int)local_2c[0] + 0x16) < 4) {
      puVar5 = (&_rtw_dfs_regd_str)[*(byte *)((int)local_2c[0] + 0x16)];
    }
    else {
      puVar5 = _rtw_dfs_regd_str;
    }
    seq_printf(param_1,"dfs_domain:%s(%u)\n",puVar5);
  }
  pcVar7 = (char *)(iVar9 + 0x2ee4);
  iVar2 = 0;
  pcVar4 = pcVar7;
  do {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 != '\0') {
      if (iVar2 < 0x2a) {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: excl_chs:",&_LC1,&_LC1);
          }
        }
        else {
          seq_printf(param_1,"excl_chs:");
        }
        goto LAB_0002d26c;
      }
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x2a);
  puVar14 = local_2c[0] + 7;
  uVar13 = (uint)(byte)local_2c[0][6];
  if (param_1 != 0) goto LAB_0002d2a2;
LAB_0002d1ee:
  if (rtw_drv_log_level == 0) {
    if (uVar13 == 0) goto LAB_0002d59a;
LAB_0002d2d2:
    uVar8 = 0;
    do {
      puVar11 = puVar14 + uVar8 * 4;
      if (*(char *)((int)puVar11 + 1) == '\0') break;
      if ((*puVar11 & 0x20000) == 0) {
LAB_0002d37e:
        local_41[0] = 0x30;
      }
      else {
        uVar12 = puVar11[1];
        uVar3 = _rtw_get_current_time();
        iVar2 = _rtw_time_after(uVar12,uVar3);
        if (iVar2 == 0) goto LAB_0002d37e;
        uVar12 = puVar11[1];
        iVar2 = _rtw_get_current_time();
        uVar12 = _rtw_systime_to_ms(uVar12 - iVar2);
        snprintf((char *)local_41,8,"%d",uVar12 / 1000);
      }
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          uVar1 = *(undefined1 *)((int)puVar11 + 1);
          uVar3 = rtw_ch2freq_by_band((char)*puVar11,uVar1);
          uVar12 = *puVar11;
          pcVar4 = "";
          if ((uVar12 & 0x10000) != 0) {
            pcVar4 = " NO_IR";
          }
          puVar10 = &_LC40;
          if ((uVar12 & 0x20000) == 0) {
            puVar10 = &_LC1;
          }
          pcVar7 = "";
          if ((uVar12 & 0x100000) != 0) {
            pcVar7 = " NO_40M+";
          }
          pcVar16 = " NO_40M-";
          if ((uVar12 & 0x200000) == 0) {
            pcVar16 = "";
          }
          pcVar15 = " NO_80M";
          if ((uVar12 & 0x400000) == 0) {
            pcVar15 = "";
          }
          if ((uVar12 & 0x800000) == 0) {
            pcVar6 = "";
          }
          else {
            pcVar6 = " NO_160M";
          }
          printk("%s%sRTW: %3u %4u %4s%s%s%s%s%s%s\n",&_LC1,&_LC1,uVar1,uVar3,local_41,pcVar4,
                 puVar10,pcVar7,pcVar16,pcVar15,pcVar6);
        }
      }
      else {
        uVar1 = *(undefined1 *)((int)puVar11 + 1);
        uVar3 = rtw_ch2freq_by_band((char)*puVar11,uVar1);
        uVar12 = *puVar11;
        pcVar4 = " NO_IR";
        if ((uVar12 & 0x10000) == 0) {
          pcVar4 = "";
        }
        puVar10 = &_LC40;
        if ((uVar12 & 0x20000) == 0) {
          puVar10 = &_LC1;
        }
        pcVar7 = " NO_40M+";
        if ((uVar12 & 0x100000) == 0) {
          pcVar7 = "";
        }
        pcVar16 = " NO_40M-";
        if ((uVar12 & 0x200000) == 0) {
          pcVar16 = "";
        }
        pcVar15 = " NO_80M";
        if ((uVar12 & 0x400000) == 0) {
          pcVar15 = "";
        }
        pcVar6 = "";
        if ((uVar12 & 0x800000) != 0) {
          pcVar6 = " NO_160M";
        }
        seq_printf(param_1,"%3u %4u %4s%s%s%s%s%s%s\n",uVar1,uVar3,local_41,pcVar4,puVar10,pcVar7,
                   pcVar16,pcVar15,pcVar6);
      }
      uVar8 = uVar8 + 1 & 0xff;
      bVar17 = 0x28 < uVar8;
      if (uVar8 < 0x2a) {
        bVar17 = uVar13 <= uVar8;
      }
    } while (!bVar17);
    if (param_1 != 0) goto LAB_0002d58a;
  }
  else {
    printk("%s%sRTW: %-3s %-4s %-4s flags\n",&_LC1,&_LC1,&_LC66,&_LC69,&_LC68);
    uVar8 = 0;
    if (uVar13 != 0) goto LAB_0002d2d2;
  }
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: total ch number:%d\n",&_LC1,&_LC1,uVar8);
  }
  goto LAB_0002d59a;
  while( true ) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC62,*pcVar7);
      }
    }
    else {
      seq_printf(param_1,&_LC63);
    }
    if ((char *)(iVar9 + 0x2f0e) == pcVar7) break;
LAB_0002d26c:
    pcVar7 = pcVar7 + 1;
    if (*pcVar7 == '\0') break;
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC64);
    }
    puVar14 = local_2c[0] + 7;
    uVar13 = (uint)(byte)local_2c[0][6];
    goto LAB_0002d1ee;
  }
  seq_printf(param_1,&_LC65);
  puVar14 = local_2c[0] + 7;
  uVar13 = (uint)(byte)local_2c[0][6];
LAB_0002d2a2:
  seq_printf(param_1,"%-3s %-4s %-4s flags\n",&_LC66,&_LC69,&_LC68);
  if (uVar13 != 0) goto LAB_0002d2d2;
  uVar8 = 0;
LAB_0002d58a:
  seq_printf(param_1,"total ch number:%d\n",uVar8);
LAB_0002d59a:
  dbg_rtw_vmfree(local_2c[0],(uint)(byte)local_2c[0][6] * 0x10 + 0x1c,0,"dump_cur_chset",0x588);
  return;
}
