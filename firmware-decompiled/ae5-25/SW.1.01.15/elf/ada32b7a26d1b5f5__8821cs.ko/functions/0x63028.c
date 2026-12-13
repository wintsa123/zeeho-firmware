// 功能：功能未能确认；可见对 dbg_rtw_malloc、printk 的调用。
// 名称：efuse_bt_GetCurrentSize
// 地址：0x63028
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 efuse_bt_GetCurrentSize(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  *param_2 = 0;
  iVar1 = dbg_rtw_malloc(0x400,1,"efuse_bt_GetCurrentSize",0x43b);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 5) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: %s: malloc FAIL\n",&_LC0,&_LC0,"efuse_bt_GetCurrentSize");
      uVar2 = 0;
    }
  }
  else {
    hal_ReadEFuse_BT_logic_map(param_1,0,0x400,iVar1);
    *param_2 = (short)fakeBTEfuseUsedBytes;
    dbg_rtw_mfree(iVar1,0x400,1,"efuse_bt_GetCurrentSize",0x446);
    uVar2 = 1;
  }
  return uVar2;
}
