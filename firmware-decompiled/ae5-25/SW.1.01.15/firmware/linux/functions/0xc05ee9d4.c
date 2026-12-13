// 功能：功能未能确认；可见对 __memzero、mmiocpy 的调用。
// 名称：sp_i2cm_dma_write
// 地址：0xc05ee9d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 sp_i2cm_dma_write(int *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_34 [24];

  bVar2 = DAT_c084ab7c;
  if (*param_1 != 0) {
    return 2;
  }
  uVar4 = (uint)DAT_c084ab7c;
  if (uVar4 == 0) {
    __memzero(&DAT_c084ab50,0x34);
    DAT_c084ab7c = 1;
    _DAT_c084ab64 = uVar4;
    if (param_1[4] - 1U < 0x1000) {
      iVar5 = *param_1 * 0x208;
      __memzero(*(undefined4 *)(&DAT_c084ad88 + iVar5),0x1000);
      mmiocpy(*(void **)(&DAT_c084ad88 + iVar5),(void *)param_1[6],param_1[4]);
      _DAT_c084ab50 = 2;
      hal_i2cm_reset(*param_1);
      hal_i2cm_dma_mode_enable(*param_1);
      hal_i2cm_clock_freq_set(*param_1,param_1[1]);
      hal_i2cm_slave_addr_set(*param_1,param_1[2]);
      hal_i2cm_scl_delay_set(*param_1,0);
      hal_i2cm_active_mode_set(*param_1,1);
      hal_i2cm_rw_mode_set(*param_1,0);
      hal_i2cm_int_en0_set(*param_1,0x2132);
      hal_i2cm_dma_addr_set(*param_1,*(undefined4 *)(&DAT_c084ad84 + iVar5));
      hal_i2cm_dma_length_set(*param_1,param_1[4]);
      hal_i2cm_dma_rw_mode_set(*param_1,1);
      hal_i2cm_dma_go_set(*param_1);
      if (DAT_c084ab54 == '\0') {
        init_wait_entry(auStack_34,0);
        iVar5 = 1000;
        prepare_to_wait_event(*param_1 * 8 + -0x3f7b54b8,auStack_34,2);
        bVar1 = false;
        bVar6 = false;
        if (DAT_c084ab54 != '\0') {
          bVar6 = true;
        }
        do {
          if (bVar6 || bVar1) {
            finish_wait(*param_1 * 8 + -0x3f7b54b8,auStack_34);
            if (iVar5 != 0) goto LAB_c05eeaa2;
            printk(&DAT_c077c054);
            uVar3 = 4;
            goto LAB_c05eeaa6;
          }
          iVar5 = schedule_timeout(iVar5);
          prepare_to_wait_event(*param_1 * 8 + -0x3f7b54b8,auStack_34,2);
          bVar6 = DAT_c084ab54 != '\0';
          bVar1 = iVar5 == 0;
        } while (!bVar1 || !bVar6);
        finish_wait(*param_1 * 8 + -0x3f7b54b8,auStack_34);
      }
LAB_c05eeaa2:
      uVar3 = DAT_c084ab7d;
LAB_c05eeaa6:
      _DAT_c084ab50 = 4;
      DAT_c084ab7c = 0;
    }
    else {
      DAT_c084ab7c = bVar2;
      printk(&DAT_c077bfb4,param_1[4]);
      uVar3 = 3;
    }
  }
  else {
    printk(&DAT_c077bf94);
    uVar3 = 1;
  }
  return uVar3;
}
