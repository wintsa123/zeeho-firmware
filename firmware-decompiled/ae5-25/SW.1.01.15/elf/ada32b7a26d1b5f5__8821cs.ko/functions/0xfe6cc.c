// 功能：实现 _txgapk_one_shot_8821c：处理相关业务逻辑；调用 odm_read_4byte、odm_write_1byte、odm_set_bb_reg、odm_set_rf_reg、odm_write_4byte，使用字符串 "%s%sRTW: [RF] [TXGAPK] (3)txgapktimeout,delay…"，并访问全局量 LAB_000fe7d2，根据条件分支处理。
// 名称：_txgapk_one_shot_8821c
// 地址：0xfe6cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint _txgapk_one_shot_8821c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;

  uVar1 = odm_read_4byte(param_1,0x1bb8);
  odm_write_1byte(param_1,0x1bd6,0xb);
  odm_set_bb_reg(param_1,0x1bfc,2,0);
  odm_write_1byte(param_1,0x1b2b,0);
  odm_write_1byte(param_1,0x1bb8,0);
  odm_set_rf_reg(param_1,param_2,0xdf,0xfffff,0x802);
  odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xa9c00);
  odm_set_rf_reg(param_1,param_2,0x56,0xfffff,param_3);
  odm_write_4byte(param_1,0x1bb8,0x100000);
  ODM_delay_us(10);
  odm_write_4byte(param_1,0x1b34,1);
  odm_write_4byte(param_1,0x1b34,0);
  bVar5 = 0;
  do {
    odm_write_1byte(param_1,0x1bd6,0xb);
    iVar2 = odm_get_bb_reg(param_1,0x1bfc,2);
    if (iVar2 != 0) {
      if (bVar5 < 0x14) goto LAB_000fe7d2;
      break;
    }
    ODM_delay_us(100);
    bVar5 = bVar5 + 1;
  } while (bVar5 < 0x14);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] (3)txgapktimeout,delay_count=0x%x !!!\n",&_LC9,&_LC9,bVar5);
  }
LAB_000fe7d2:
  odm_write_1byte(param_1,0x1bd6,5);
  uVar3 = odm_read_4byte(param_1,0x1bfc);
  uVar3 = uVar3 >> 0x1b;
  odm_write_1byte(param_1,0x1bd6,0xe);
  uVar4 = odm_read_4byte(param_1,0x1bfc);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] reg0x56 =0x%x, txgapK_tmp1 =0x%x, txgapK_tmp2 =0x%x!!!\n",&_LC9,
           &_LC9,param_3,uVar3,uVar4);
  }
  if (uVar3 != 0) {
    if (uVar3 < 2) {
      iVar2 = 1;
    }
    else if (uVar3 < 4) {
      iVar2 = 2;
    }
    else {
      iVar2 = 3;
    }
    iVar6 = uVar3 << (0x20U - iVar2 & 0xff);
    uVar3 = uVar4 >> iVar2;
    uVar4 = iVar6 + uVar3;
    _LANCHOR1 = 1;
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [TXGAPK](3) (1)overflowflag = true, txgapK_tmp1 =0x%x, txgapK_tmp2 =0x%x!!!\n"
             ,&_LC9,&_LC9,iVar6,uVar3);
    }
  }
  odm_write_4byte(param_1,0x1bb8,uVar1);
  return uVar4;
}
