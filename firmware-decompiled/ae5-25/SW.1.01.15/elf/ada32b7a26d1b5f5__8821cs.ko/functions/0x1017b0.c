// 功能：功能未能确认；可见对 odm_read_4byte、odm_write_4byte 的调用。
// 名称：_iqk_readsram_8821c
// 地址：0x1017b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_readsram_8821c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  odm_read_4byte(param_1,0x1bd4);
  odm_read_4byte(param_1,0x1bd8);
  odm_write_4byte(param_1,0x1bd4,0x10001);
  iVar3 = -0x5ffffeff;
  uVar2 = 0;
  do {
    odm_write_4byte(param_1,0x1bd8,iVar3);
    uVar1 = odm_read_4byte(param_1,0x1bfc);
    if ((uVar2 & 0xff) < 0x40) {
      if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] adc_i[%d] = %x\n",&_LC9,&_LC9,uVar2,uVar1 & 0x3ff);
      }
    }
    else {
      if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] adc_q[%d] = %x\n",&_LC9,&_LC9,uVar2,uVar1 & 0x3ff);
      }
      if (((uVar2 & 0xff) + 1 & 0x80) != 0) {
        return;
      }
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 2;
  } while( true );
}
