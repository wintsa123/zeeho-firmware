// 功能：功能未能确认；可见对 __memzero、Register_Sppsu_fops 的调用。
// 名称：sp_i2c_probe
// 地址：0xc05ee658
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_i2c_probe(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  __memzero(0xc084ab88,0x208);
  while (iVar1 = Register_Sppsu_fops(&DAT_c08063a8), iVar1 != 0) {
    printk(&DAT_c077bea0);
  }
  _sp_i2cm_psu_power_part_0(1);
  hal_i2cm_base_init(0);
  hal_i2cm_dma_base_init(0);
  hal_i2cm_reset(0);
  hal_i2cm_get_irq(0,&DAT_c084ad80);
  __memzero(&DAT_c084ab50,0x34);
  _DAT_c084ab64 = iVar1;
  __init_waitqueue_head(0xc084ab48,"&i2cm_event_wait[device_id]",&DAT_c084ad90);
  sprintf((char *)0xc084ad04,"%s%d","sp_i2cm",0);
  _DAT_c084ab98 = &DAT_c082c064;
  _DAT_c084abc8 = param_1 + 0x10;
  _DAT_c084abc0 = 5;
  _DAT_c084ab9c = 0xc084ab88;
  _DAT_c084ab94 = iVar1;
  _DAT_c084ad00 = iVar1;
  iVar1 = i2c_add_numbered_adapter(0xc084ab90);
  if (iVar1 < 0) {
    printk(&DAT_c077bef4,0xc084ad04);
  }
  else {
    *(undefined4 *)(param_1 + 0x5c) = 0xc084ab88;
  }
  iVar1 = request_threaded_irq(_DAT_c084ad80,0xc05ee1cd,0,4,0xc084ad04,&DAT_c084ab50);
  if (iVar1 == 0) {
    _DAT_c084ad88 = sp_chunk_malloc_nocache(0,0,0x1000);
    if (_DAT_c084ad88 == 0) {
      printk(&DAT_c077bf5c);
      uVar2 = 0xb;
    }
    else {
      _DAT_c084ad84 = sp_chunk_pa();
      _sp_i2cm_psu_power_part_0(0);
      uVar2 = 0;
    }
  }
  else {
    printk(&DAT_c077bf28);
    uVar2 = 10;
  }
  return uVar2;
}
