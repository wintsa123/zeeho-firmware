// 功能：功能未能确认；可见对 odm_write_1byte、odm_set_bb_reg 的调用。
// 名称：_tssi_tx_pause_8733b
// 地址：0x106d22
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _tssi_tx_pause_8733b(int param_1)

{
  char cVar1;
  char cVar2;
  ushort uVar3;

  odm_write_1byte(param_1,0x522,0xff);
  odm_set_bb_reg(param_1,0x1e70,0xf,2);
  cVar1 = odm_get_rf_reg(param_1,0,0,0xf0000);
  cVar2 = odm_get_rf_reg(param_1,1,0,0xf0000);
  if (cVar2 == '\x02' || cVar1 == '\x02') {
    uVar3 = 0;
    do {
      cVar1 = odm_get_rf_reg(param_1,0,0,0xf0000);
      cVar2 = odm_get_rf_reg(param_1,1,0,0xf0000);
      ODM_delay_us(2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x9c4 && (cVar2 == '\x02' || cVar1 == '\x02'));
  }
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] Tx pause!!\n",&_LC2,&_LC2);
  }
  return;
}
