// 功能：功能未能确认；可见对 dbg_rtw_zmalloc、phydm_cmd 的调用。
// 名称：proc_get_phydm_cmd
// 地址：0x8b3ee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_phydm_cmd(int param_1)

{
  int iVar1;

  if (DAT_001c754c == 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x4558);
    DAT_001c754c = dbg_rtw_zmalloc(0x1e00,1,"proc_get_phydm_cmd",0x175c);
    if (DAT_001c754c == 0) {
      DAT_001c754c = 0;
      return 0xfffffff4;
    }
    phydm_cmd(iVar1 + 0x4178,0,0,0,DAT_001c754c,0x1e00);
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC217,DAT_001c754c);
    }
  }
  else {
    seq_printf(param_1,&_LC218,DAT_001c754c);
  }
  dbg_rtw_mfree(DAT_001c754c,0x1e00,1,"proc_get_phydm_cmd",0x1765);
  DAT_001c754c = 0;
  return 0;
}
