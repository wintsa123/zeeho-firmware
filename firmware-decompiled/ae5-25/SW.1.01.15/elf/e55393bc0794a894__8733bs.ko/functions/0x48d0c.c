// 功能：实现 dump_country_chplan：输出日志或调试信息；调用 sprintf、printk、seq_printf，使用字符串 "0x%02X"，并访问全局量 LAB_00048e24，根据条件分支处理。
// 名称：dump_country_chplan
// 地址：0x48d0c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_country_chplan(int param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  uint uVar5;
  char local_20 [16];

  if ((byte)param_2[2] == 0xff) {
    local_20[0] = 'N';
    local_20[1] = 'A';
    local_20[2] = 0;
  }
  else {
    sprintf(local_20,"0x%02X",(uint)(byte)param_2[2]);
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \"%c%c\", %s",&_LC1,&_LC1,*param_2,param_2[1],local_20);
    }
    if (param_3 != 0) goto LAB_00048e24;
LAB_00048da2:
    if (((rtw_drv_log_level != 0) && (printk(&_LC33,&_LC32), rtw_drv_log_level != 0)) &&
       (printk(&_LC33,&_LC32), rtw_drv_log_level != 0)) {
      printk(&_LC36);
    }
  }
  else {
    seq_printf(param_1,"\"%c%c\", %s",*param_2,param_2[1],local_20);
    if (param_3 != 0) {
LAB_00048e24:
      uVar5 = (uint)(byte)param_2[3];
      if ((uVar5 & 3) == 3) {
        if ((param_2[2] & 0x80) != 0) {
          uVar2 = 0;
LAB_00048f22:
          uVar2 = (uint)(byte)_rtw_regd_to_edcca_mode[uVar2 * 4];
          goto LAB_00048e32;
        }
        uVar2 = (uint)(byte)(&_LANCHOR0)[(uint)(byte)param_2[2] * 4];
        if (uVar2 < 0xb) goto LAB_00048f22;
        if ((uVar5 & 0xc) == 0xc) {
          bVar1 = param_2[2];
          uVar2 = 0;
          goto LAB_00048f56;
        }
        uVar2 = 0;
LAB_00048e3c:
        uVar5 = ((byte)param_2[3] & 0xf) >> 2;
      }
      else {
        uVar2 = uVar5 & 3;
LAB_00048e32:
        if ((uVar5 & 0xc) != 0xc) goto LAB_00048e3c;
        bVar1 = param_2[2];
        if ((bVar1 & 0x80) == 0) {
LAB_00048f56:
          uVar5 = (uint)(byte)(&DAT_0011c346)[(uint)bVar1 * 4];
          if (uVar5 < 0xb) goto LAB_00048f7c;
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
LAB_00048f7c:
          uVar5 = (uint)(byte)_rtw_regd_to_edcca_mode[uVar5 * 4];
        }
      }
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          if (uVar2 < 3) {
            pcVar3 = (&_rtw_edcca_mode_str)[uVar2];
          }
          else {
            pcVar3 = "NORMAL";
          }
          printk(&_LC22,pcVar3);
          if (rtw_drv_log_level != 0) {
            if (uVar5 < 3) {
              pcVar3 = (&_rtw_edcca_mode_str)[uVar5];
            }
            else {
              pcVar3 = "NORMAL";
            }
            printk(&_LC24,pcVar3);
            if (rtw_drv_log_level != 0) {
              printk(&_LC27);
            }
          }
        }
        uVar2 = (uint)(byte)param_2[4];
        uVar5 = uVar2;
        if (uVar2 == 0xe) goto LAB_000490ae;
LAB_00048fa8:
        if (rtw_drv_log_level != 0) {
          if (uVar2 < 0xe) {
            puVar4 = (&_txpwr_lmt_str)[uVar2];
          }
          else {
            puVar4 = (undefined *)0x0;
          }
          printk(&_LC28,puVar4);
          if (rtw_drv_log_level != 0) {
            if (uVar5 < 0xe) {
              puVar4 = (&_txpwr_lmt_str)[uVar5];
            }
            else {
              puVar4 = (undefined *)0x0;
            }
            printk(&_LC30,puVar4);
            if (rtw_drv_log_level != 0) {
              printk(&_LC27);
            }
          }
        }
        goto LAB_00048da2;
      }
      if (uVar2 < 3) {
        pcVar3 = (&_rtw_edcca_mode_str)[uVar2];
      }
      else {
        pcVar3 = "NORMAL";
      }
      seq_printf(param_1," {%-6s",pcVar3);
      if (uVar5 < 3) {
        pcVar3 = (&_rtw_edcca_mode_str)[uVar5];
      }
      else {
        pcVar3 = "NORMAL";
      }
      seq_printf(param_1," %-6s",pcVar3);
      seq_printf(param_1,&_LC26);
      uVar2 = (uint)(byte)param_2[4];
      uVar5 = uVar2;
      if (uVar2 == 0xe) {
LAB_000490ae:
        bVar1 = param_2[2];
        if ((char)bVar1 < '\0') {
          uVar5 = 0;
LAB_000490ba:
          uVar2 = (uint)(byte)_rtw_regd_to_txpwr_lmt[uVar5 * 4];
          if (-1 < (char)bVar1) goto LAB_000490f8;
          uVar5 = 0;
LAB_000490d2:
          uVar5 = (uint)(byte)_rtw_regd_to_txpwr_lmt[uVar5 * 4];
        }
        else {
          uVar5 = (uint)(byte)(&_LANCHOR0)[(uint)bVar1 * 4];
          if (uVar5 < 0xb) goto LAB_000490ba;
          uVar2 = 0xd;
LAB_000490f8:
          uVar5 = (uint)(byte)(&DAT_0011c346)[(uint)bVar1 * 4];
          if (uVar5 < 0xb) goto LAB_000490d2;
          uVar5 = 0xd;
        }
        if (param_1 == 0) goto LAB_00048fa8;
      }
      if (uVar2 < 0xe) {
        puVar4 = (&_txpwr_lmt_str)[uVar2];
      }
      else {
        puVar4 = (undefined *)0x0;
      }
      seq_printf(param_1," {%-7s",puVar4);
      if (uVar5 < 0xe) {
        puVar4 = (&_txpwr_lmt_str)[uVar5];
      }
      else {
        puVar4 = (undefined *)0x0;
      }
      seq_printf(param_1," %-7s",puVar4);
      seq_printf(param_1,&_LC26);
    }
    seq_printf(param_1,&_LC34,&_LC32);
    seq_printf(param_1,&_LC34,&_LC32);
    seq_printf(param_1,&_LC35);
  }
  return;
}
