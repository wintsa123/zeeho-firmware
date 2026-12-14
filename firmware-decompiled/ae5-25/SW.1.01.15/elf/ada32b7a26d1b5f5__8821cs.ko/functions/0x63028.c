// 功能：实现 efuse_bt_GetCurrentSize：检查条件或比较数据并返回判断结果；调用 dbg_rtw_malloc、printk、hal_ReadEFuse_BT_logic_map、dbg_rtw_mfree，使用字符串 "efuse_bt_GetCurrentSize"，根据条件分支处理，读写参数对象字段。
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
