// 功能：实现 _iqk_iqk_by_path_8821c：处理相关业务逻辑；调用 _iqk_txk_setting_8821c、_iqk_one_shot_8821c、printk、halrf_iqk_xym_read、_iqk_rxiqkbystep_8821c，使用字符串 "%s%sRTW: [RF] [IQK]KFail = 0x%x "，根据条件分支处理，包含循环遍历。
// 名称：_iqk_iqk_by_path_8821c
// 地址：0xfdd10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_iqk_by_path_8821c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;

  cVar5 = **(char **)(param_1 + 200);
  if (cVar5 != '\x02') {
    cVar5 = '\x04';
  }
  pcVar4 = (char *)(param_1 + 0x38b0);
  while( true ) {
    cVar1 = *pcVar4;
    if (cVar1 == '\x02') {
      _iqk_txk_setting_8821c(param_1,0);
      iVar2 = _iqk_one_shot_8821c(param_1,0);
      *(char *)(param_1 + 0x3944) = *(char *)(param_1 + 0x3944) + '\x01';
      if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [IQK]KFail = 0x%x\n",&_LC9,&_LC9,iVar2);
      }
      if ((iVar2 == 0) || (2 < *(byte *)(param_1 + 0x3ae0))) {
        *pcVar4 = *pcVar4 + '\x01';
      }
      else {
        *(byte *)(param_1 + 0x3ae0) = *(byte *)(param_1 + 0x3ae0) + 1;
      }
      halrf_iqk_xym_read(param_1,0,1);
    }
    else if (cVar1 == '\x03') {
      do {
        iVar2 = _iqk_rxiqkbystep_8821c(param_1,0);
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [IQK]S0RXK KFail = 0x%x\n",&_LC9,&_LC9,iVar2);
        }
      } while (*(char *)(param_1 + 0x393d) != '\x05');
      *pcVar4 = *pcVar4 + '\x01';
      *(undefined1 *)(param_1 + 0x393d) = 1;
      if (((iVar2 != 0) && ((*(uint *)(param_1 + 0x718) & 2) != 0)) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [IQK]S0RXK fail code: %d!!!\n",&_LC9,&_LC9,
               *(undefined1 *)(param_1 + 0x3aea));
      }
      *(char *)(param_1 + 0x3944) = *(char *)(param_1 + 0x3944) + '\x01';
    }
    else if (cVar1 == '\x01') {
      uVar3 = 0;
      do {
        _iqk_lok_setting_8821c(param_1,0,uVar3 & 0xff);
        _lok_one_shot_8821c(param_1,0,uVar3 & 0xff);
        uVar3 = uVar3 + 1;
      } while (uVar3 != 8);
      *pcVar4 = *pcVar4 + '\x01';
    }
    if (*pcVar4 == '\x04') break;
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]segmentIQK = %d, Kcount = %d\n",&_LC9,&_LC9,param_2,
             *(undefined1 *)(param_1 + 0x3944));
    }
    if ((param_2 != 0) && (*(char *)(param_1 + 0x3944) == cVar5)) {
      return;
    }
  }
  if ((((((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) &&
       ((printk("%s%sRTW: [RF] [IQK]==========LOK summary ==========\n",&_LC9,&_LC9),
        (*(uint *)(param_1 + 0x718) & 2) != 0 &&
        ((3 < rtw_drv_log_level &&
         (printk("%s%sRTW: [RF] [IQK]PathA_LOK_notready = %d\n",&_LC9,&_LC9,
                 *(undefined1 *)(param_1 + 0x3920)), (*(uint *)(param_1 + 0x718) & 2) != 0)))))) &&
      ((3 < rtw_drv_log_level &&
       ((((((printk("%s%sRTW: [RF] [IQK]==========IQK summary ==========\n",&_LC9,&_LC9),
            (*(uint *)(param_1 + 0x718) & 2) != 0 && (3 < rtw_drv_log_level)) &&
           (printk("%s%sRTW: [RF] [IQK]PathA_TXIQK_fail = %d\n",&_LC9,&_LC9,
                   *(undefined1 *)(param_1 + 0x395c)), (*(uint *)(param_1 + 0x718) & 2) != 0)) &&
          ((3 < rtw_drv_log_level &&
           (printk("%s%sRTW: [RF] [IQK]PathA_RXIQK_fail = %d\n",&_LC9,&_LC9,
                   *(undefined1 *)(param_1 + 0x395d)), (*(uint *)(param_1 + 0x718) & 2) != 0)))) &&
         ((3 < rtw_drv_log_level &&
          ((printk("%s%sRTW: [RF] [IQK]PathA_TXIQK_retry = %d\n",&_LC9,&_LC9,
                   *(undefined1 *)(param_1 + 0x3ae0)), (*(uint *)(param_1 + 0x718) & 2) != 0 &&
           (3 < rtw_drv_log_level)))))) &&
        (printk("%s%sRTW: [RF] [IQK]PathA_RXK1_retry = %d, PathA_RXK2_retry = %d\n",&_LC9,&_LC9,
                *(undefined1 *)(param_1 + 0x3ae1),*(undefined1 *)(param_1 + 0x3ae2)),
        (*(uint *)(param_1 + 0x718) & 2) != 0)))))) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]PathA_GS1_retry = %d, PathA_GS2_retry = %d\n",&_LC9,&_LC9,
           *(undefined1 *)(param_1 + 0x3ae6),*(undefined1 *)(param_1 + 0x3ae7));
  }
  odm_write_4byte(param_1,0x1b00,0xf8000008);
  odm_write_4byte(param_1,0x1b2c,7);
  odm_write_4byte(param_1,0x1bcc,0);
  odm_write_4byte(param_1,0x1b38,0x20000000);
  return;
}
