// 功能：实现 btinfo_evt_dump：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: cid:0x%02x, len:%u "，并访问全局量 LAB_00013440，根据条件分支处理。
// 名称：btinfo_evt_dump
// 地址：0x132c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void btinfo_evt_dump(int param_1,undefined1 *param_2)

{
  byte bVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;

  if (param_1 == 0) {
    if (rtw_drv_log_level == 0) {
      if ((byte)param_2[1] < 3) goto LAB_00013440;
LAB_0001356c:
      if (3 < (byte)param_2[1]) goto LAB_0001357c;
      bVar1 = param_2[1];
    }
    else {
      printk("%s%sRTW: cid:0x%02x, len:%u\n",&_LC0,&_LC0,*param_2,param_2[1]);
      if (2 < (byte)param_2[1]) {
        if (rtw_drv_log_level != 0) {
          bVar1 = param_2[2];
          pcVar4 = "";
          if ((bVar1 & 1) != 0) {
            pcVar4 = "bConnection ";
          }
          pcVar5 = "bSCOeSCO ";
          if ((bVar1 & 2) == 0) {
            pcVar5 = "";
          }
          pcVar2 = "bInQPage ";
          if ((bVar1 & 4) == 0) {
            pcVar2 = "";
          }
          pcVar6 = "bACLBusy ";
          if ((bVar1 & 8) == 0) {
            pcVar6 = "";
          }
          pcVar7 = "bSCOBusy ";
          if ((bVar1 & 0x10) == 0) {
            pcVar7 = "";
          }
          pcVar8 = "bHID ";
          if ((bVar1 & 0x20) == 0) {
            pcVar8 = "";
          }
          pcVar9 = "bA2DP ";
          if ((bVar1 & 0x40) == 0) {
            pcVar9 = "";
          }
          puVar3 = &_LC62;
          if ((bVar1 & 0x80) == 0) {
            puVar3 = &_LC0;
          }
          printk("%s%sRTW: byte2:%s%s%s%s%s%s%s%s\n",&_LC0,&_LC0,pcVar4,pcVar5,pcVar2,pcVar6,pcVar7,
                 pcVar8,pcVar9,puVar3);
        }
        goto LAB_0001356c;
      }
LAB_00013440:
      if ((byte)param_2[1] < 4) goto LAB_00013448;
LAB_0001357c:
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: retry_cnt:%u\n",&_LC0,&_LC0,param_2[3] & 0xf);
      }
      bVar1 = param_2[1];
    }
    if (bVar1 < 5) goto LAB_000133da;
LAB_00013592:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: rssi:%u\n",&_LC0,&_LC0,param_2[4]);
    }
    if ((byte)param_2[1] < 6) {
      return;
    }
LAB_000135a8:
    if (rtw_drv_log_level != 0) {
      pcVar4 = "eSCO_SCO ";
      if ((param_2[5] & 0x40) == 0) {
        pcVar4 = "";
      }
      pcVar5 = "Master_Slave ";
      if ((param_2[5] & 0x80) == 0) {
        pcVar5 = "";
      }
      printk("%s%sRTW: byte5:%s%s\n",&_LC0,&_LC0,pcVar4,pcVar5);
    }
  }
  else {
    seq_printf(param_1,"cid:0x%02x, len:%u\n",*param_2,param_2[1]);
    if ((byte)param_2[1] < 3) {
      if ((byte)param_2[1] < 4) {
LAB_00013448:
        if (4 < (byte)param_2[1]) {
          if (param_1 != 0) goto LAB_00013660;
          goto LAB_00013592;
        }
        goto LAB_000133da;
      }
LAB_00013644:
      seq_printf(param_1,"retry_cnt:%u\n",param_2[3] & 0xf);
      if ((byte)param_2[1] < 5) goto LAB_000133da;
LAB_00013660:
      seq_printf(param_1,"rssi:%u\n",param_2[4]);
      if ((byte)param_2[1] < 6) {
        return;
      }
    }
    else {
      bVar1 = param_2[2];
      pcVar4 = "";
      if ((bVar1 & 1) != 0) {
        pcVar4 = "bConnection ";
      }
      pcVar5 = "";
      if ((bVar1 & 2) != 0) {
        pcVar5 = "bSCOeSCO ";
      }
      pcVar2 = "";
      if ((bVar1 & 4) != 0) {
        pcVar2 = "bInQPage ";
      }
      pcVar6 = "";
      if ((bVar1 & 8) != 0) {
        pcVar6 = "bACLBusy ";
      }
      pcVar7 = "";
      if ((bVar1 & 0x10) != 0) {
        pcVar7 = "bSCOBusy ";
      }
      pcVar8 = "";
      if ((bVar1 & 0x20) != 0) {
        pcVar8 = "bHID ";
      }
      pcVar9 = "bA2DP ";
      if ((bVar1 & 0x40) == 0) {
        pcVar9 = "";
      }
      if ((bVar1 & 0x80) == 0) {
        puVar3 = &_LC0;
      }
      else {
        puVar3 = &_LC62;
      }
      seq_printf(param_1,"byte2:%s%s%s%s%s%s%s%s\n",pcVar4,pcVar5,pcVar2,pcVar6,pcVar7,pcVar8,pcVar9
                 ,puVar3);
      if (3 < (byte)param_2[1]) goto LAB_00013644;
      if (4 < (byte)param_2[1]) goto LAB_00013660;
LAB_000133da:
      if ((byte)param_2[1] < 6) {
        return;
      }
      if (param_1 == 0) goto LAB_000135a8;
    }
    pcVar4 = "eSCO_SCO ";
    if ((param_2[5] & 0x40) == 0) {
      pcVar4 = "";
    }
    pcVar5 = "";
    if ((param_2[5] & 0x80) != 0) {
      pcVar5 = "Master_Slave ";
    }
    seq_printf(param_1,"byte5:%s%s\n",pcVar4,pcVar5);
  }
  return;
}
