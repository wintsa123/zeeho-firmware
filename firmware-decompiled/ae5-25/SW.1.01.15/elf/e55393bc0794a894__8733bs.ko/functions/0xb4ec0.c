// 功能：功能未能确认；可见对 _rtw_zmalloc、rtw_sdio_read_cmd53 的调用。
// 名称：_halmac_sdio_reg_read_16
// 地址：0xb4ec0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined2 _halmac_sdio_reg_read_16(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;

  puVar1 = (undefined2 *)_rtw_zmalloc(2);
  if (puVar1 == (undefined2 *)0x0) {
    uVar3 = 0xffff;
  }
  else {
    iVar2 = rtw_sdio_read_cmd53(param_1,param_2,puVar1,2);
    if (iVar2 == 0) {
      if (rtw_drv_log_level < 2) {
        uVar3 = 0xffff;
      }
      else {
        printk("%s%sRTW: ERROR %s: I/O FAIL!\n",&_LC1,&_LC1,"_halmac_sdio_reg_read_16");
        uVar3 = 0xffff;
      }
    }
    else {
      uVar3 = *puVar1;
    }
    _rtw_mfree(puVar1,2);
  }
  return uVar3;
}
