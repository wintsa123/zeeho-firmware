// 功能：实现 _iqk_start_imr_test_8821c：初始化、分配或创建对象并建立所需关联；调用 _iqk_txk_setting_8821c、_iqk_one_shot_8821c、_iqk_tximr_selfcheck_8821c、printk、_iqk_rxk1setting_8821c，使用字符串 "%s%sRTW: [RF] [IQK]toneindex = %x, TXIMR = %d…"，根据条件分支处理，包含循环遍历。
// 名称：_iqk_start_imr_test_8821c
// 地址：0x100d3a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_start_imr_test_8821c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 local_a0 [31];

  if (**(char **)(param_1 + 200) == '\x02') {
    cVar5 = '\x0e';
  }
  else if (**(char **)(param_1 + 200) == '\x01') {
    cVar5 = '\a';
  }
  else {
    cVar5 = '\x03';
  }
  _iqk_txk_setting_8821c(param_1,0);
  _iqk_one_shot_8821c(param_1,0);
  bVar6 = (cVar5 + '\x01') * '\x10';
  bVar4 = 0;
  do {
    uVar1 = _iqk_tximr_selfcheck_8821c(param_1,bVar4 | 8,0);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]toneindex = %x, TXIMR = %d\n",&_LC9,&_LC9,bVar4 | 8,uVar1);
    }
    bVar4 = bVar4 + 0x10;
  } while (bVar4 != bVar6);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] \n",&_LC9,&_LC9);
  }
  _iqk_rxk1setting_8821c(param_1,param_2);
  uVar1 = odm_read_4byte(param_1,0x1b1c);
  bVar4 = 0;
  puVar7 = local_a0;
  do {
    iVar2 = _iqk_rx_iqk_gain_search_fail_by_toneindex_8821c(param_1,0,1,bVar4 | 8);
    if (iVar2 == 0) {
      odm_write_4byte(param_1,0x1b1c,0xa2193c32);
      odm_write_4byte(param_1,0x1b14,0xe5);
      odm_write_4byte(param_1,0x1b14,0);
      uVar3 = odm_read_4byte(param_1,0x1b38);
      *puVar7 = uVar3;
    }
    else {
      *puVar7 = 0;
    }
    bVar4 = bVar4 + 0x10;
    puVar7 = puVar7 + 1;
  } while (bVar6 != bVar4);
  _iqk_rxk2setting_8821c(param_1,1);
  bVar4 = 0;
  puVar7 = local_a0;
  do {
    uVar3 = _iqk_rximr_selfcheck_8821c(param_1,bVar4 | 8,0,*puVar7);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]toneindex = %x, RXIMR = %d\n",&_LC9,&_LC9,bVar4 | 8,uVar3);
    }
    bVar4 = bVar4 + 0x10;
    puVar7 = puVar7 + 1;
  } while (bVar4 != bVar6);
  odm_write_4byte(param_1,0x1b1c,uVar1);
  odm_write_4byte(param_1,0x1b38,0x20000000);
  return;
}
