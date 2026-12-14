// 功能：实现 dump_country_chplan：输出日志或调试信息；调用 sprintf、printk、seq_printf，使用字符串 "0x%02X"，并访问全局量 LAB_00048e20，根据条件分支处理。
// 名称：dump_country_chplan
// 地址：0x48cd6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_country_chplan(int param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  undefined *puVar2;
  uint uVar3;
  char *pcVar4;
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
    if (param_3 != 0) goto LAB_00048e20;
LAB_00048d8c:
    if ((rtw_drv_log_level != 0) && (printk(&_LC34,&_LC19), rtw_drv_log_level != 0)) {
      puVar2 = &_LC18;
      if ((param_2[5] & 1) == 0) {
        puVar2 = &_LC19;
      }
      printk(&_LC34,puVar2);
      if (rtw_drv_log_level != 0) {
        printk(&_LC37);
      }
    }
  }
  else {
    seq_printf(param_1,"\"%c%c\", %s",*param_2,param_2[1],local_20);
    if (param_3 != 0) {
LAB_00048e20:
      uVar5 = (uint)(byte)param_2[3];
      if ((uVar5 & 3) == 3) {
        if ((param_2[2] & 0x80) != 0) {
          uVar3 = 0;
LAB_00048f1e:
          uVar3 = (uint)(byte)_rtw_regd_to_edcca_mode[uVar3 * 4];
          goto LAB_00048e2e;
        }
        uVar3 = (uint)(byte)(&_LANCHOR0)[(uint)(byte)param_2[2] * 4];
        if (uVar3 < 0xb) goto LAB_00048f1e;
        if ((uVar5 & 0xc) == 0xc) {
          bVar1 = param_2[2];
          uVar3 = 0;
          goto LAB_00048f52;
        }
        uVar3 = 0;
LAB_00048e38:
        uVar5 = ((byte)param_2[3] & 0xf) >> 2;
      }
      else {
        uVar3 = uVar5 & 3;
LAB_00048e2e:
        if ((uVar5 & 0xc) != 0xc) goto LAB_00048e38;
        bVar1 = param_2[2];
        if ((bVar1 & 0x80) == 0) {
LAB_00048f52:
          uVar5 = (uint)(byte)(&DAT_001197d2)[(uint)bVar1 * 4];
          if (uVar5 < 0xb) goto LAB_00048f78;
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
LAB_00048f78:
          uVar5 = (uint)(byte)_rtw_regd_to_edcca_mode[uVar5 * 4];
        }
      }
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          if (uVar3 < 3) {
            pcVar4 = (&_rtw_edcca_mode_str)[uVar3];
          }
          else {
            pcVar4 = "NORMAL";
          }
          printk(&_LC24,pcVar4);
          if (rtw_drv_log_level != 0) {
            if (uVar5 < 3) {
              pcVar4 = (&_rtw_edcca_mode_str)[uVar5];
            }
            else {
              pcVar4 = "NORMAL";
            }
            printk(&_LC26,pcVar4);
            if (rtw_drv_log_level != 0) {
              printk(&_LC29);
            }
          }
        }
        uVar3 = (uint)(byte)param_2[4];
        uVar5 = uVar3;
        if (uVar3 == 0xe) goto LAB_000490aa;
LAB_00048fa4:
        if (rtw_drv_log_level != 0) {
          if (uVar3 < 0xe) {
            puVar2 = (&_txpwr_lmt_str)[uVar3];
          }
          else {
            puVar2 = (undefined *)0x0;
          }
          printk(&_LC30,puVar2);
          if (rtw_drv_log_level != 0) {
            if (uVar5 < 0xe) {
              puVar2 = (&_txpwr_lmt_str)[uVar5];
            }
            else {
              puVar2 = (undefined *)0x0;
            }
            printk(&_LC32,puVar2);
            if (rtw_drv_log_level != 0) {
              printk(&_LC29);
            }
          }
        }
        goto LAB_00048d8c;
      }
      if (uVar3 < 3) {
        pcVar4 = (&_rtw_edcca_mode_str)[uVar3];
      }
      else {
        pcVar4 = "NORMAL";
      }
      seq_printf(param_1," {%-6s",pcVar4);
      if (uVar5 < 3) {
        pcVar4 = (&_rtw_edcca_mode_str)[uVar5];
      }
      else {
        pcVar4 = "NORMAL";
      }
      seq_printf(param_1," %-6s",pcVar4);
      seq_printf(param_1,&_LC28);
      uVar3 = (uint)(byte)param_2[4];
      uVar5 = uVar3;
      if (uVar3 == 0xe) {
LAB_000490aa:
        bVar1 = param_2[2];
        if ((char)bVar1 < '\0') {
          uVar5 = 0;
LAB_000490b6:
          uVar3 = (uint)(byte)_rtw_regd_to_txpwr_lmt[uVar5 * 4];
          if (-1 < (char)bVar1) goto LAB_000490f4;
          uVar5 = 0;
LAB_000490ce:
          uVar5 = (uint)(byte)_rtw_regd_to_txpwr_lmt[uVar5 * 4];
        }
        else {
          uVar5 = (uint)(byte)(&_LANCHOR0)[(uint)bVar1 * 4];
          if (uVar5 < 0xb) goto LAB_000490b6;
          uVar3 = 0xd;
LAB_000490f4:
          uVar5 = (uint)(byte)(&DAT_001197d2)[(uint)bVar1 * 4];
          if (uVar5 < 0xb) goto LAB_000490ce;
          uVar5 = 0xd;
        }
        if (param_1 == 0) goto LAB_00048fa4;
      }
      if (uVar3 < 0xe) {
        puVar2 = (&_txpwr_lmt_str)[uVar3];
      }
      else {
        puVar2 = (undefined *)0x0;
      }
      seq_printf(param_1," {%-7s",puVar2);
      if (uVar5 < 0xe) {
        puVar2 = (&_txpwr_lmt_str)[uVar5];
      }
      else {
        puVar2 = (undefined *)0x0;
      }
      seq_printf(param_1," %-7s",puVar2);
      seq_printf(param_1,&_LC28);
    }
    seq_printf(param_1,&_LC35,&_LC19);
    puVar2 = &_LC18;
    if ((param_2[5] & 1) == 0) {
      puVar2 = &_LC19;
    }
    seq_printf(param_1,&_LC35,puVar2);
    seq_printf(param_1,&_LC36);
  }
  return;
}
