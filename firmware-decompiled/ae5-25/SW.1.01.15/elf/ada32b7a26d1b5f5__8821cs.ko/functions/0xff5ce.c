// 功能：功能未能确认；可见对 odm_write_4byte、printk 的调用。
// 名称：_dpk_readsram_8821c
// 地址：0xff5ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_readsram_8821c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  odm_write_4byte(param_1,0x1b00,0xf8000008);
  odm_write_4byte(param_1,0x1b08,0x80);
  odm_write_4byte(param_1,0x1bd4,0x40001);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] SRAM value!!!\n",&_LC9,&_LC9);
  }
  iVar2 = -0x3fffff7f;
  do {
    odm_write_4byte(param_1,0x1bdc,iVar2);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_read_4byte(param_1,0x1bfc);
      printk("%s%sRTW: [RF] 0x%x\n",&_LC9,&_LC9,uVar1);
    }
    iVar2 = iVar2 + 2;
  } while (iVar2 != -0x3ffffeff);
  odm_write_4byte(param_1,0x1bd4,0x50001);
  iVar2 = -0x3fffff7f;
  do {
    odm_write_4byte(param_1,0x1bdc,iVar2);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_read_4byte(param_1,0x1bfc);
      printk("%s%sRTW: [RF] 0x%x\n",&_LC9,&_LC9,uVar1);
    }
    iVar2 = iVar2 + 2;
  } while (iVar2 != -0x3ffffeff);
  ODM_delay_ms(200);
  odm_write_4byte(param_1,0x1bd4,0xa0001);
  odm_write_4byte(param_1,0x1bdc,0);
  return;
}
