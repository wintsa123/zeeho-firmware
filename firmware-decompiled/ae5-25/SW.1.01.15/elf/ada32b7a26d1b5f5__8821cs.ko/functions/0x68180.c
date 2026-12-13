// 功能：功能未能确认；可见对 match_mstat_sniff_rules、printk 的调用。
// 名称：dbg_rtw_vmfree
// 地址：0x68180
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dbg_rtw_vmfree(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  int iVar1;

  iVar1 = match_mstat_sniff_rules(param_3);
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d)\n",&_LC0,&_LC0,param_4,param_5,"dbg_rtw_vmfree",
           param_2);
  }
  vfree(param_1);
  rtw_mstat_update(param_3,2,param_2);
  return;
}
