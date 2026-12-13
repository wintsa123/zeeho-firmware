// 功能：功能未能确认；可见对 match_mstat_sniff_rules、printk 的调用。
// 名称：dbg_rtw_zvmalloc
// 地址：0x6810a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int dbg_rtw_zvmalloc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = match_mstat_sniff_rules(param_2,param_1);
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d)\n",&_LC0,&_LC0,param_3,param_4,"dbg_rtw_zvmalloc",
           param_1);
  }
  iVar1 = vmalloc(param_1);
  if (param_1 != 0 && iVar1 != 0) {
    __memzero(iVar1,param_1);
  }
  rtw_mstat_update(param_2,iVar1 == 0,param_1);
  return iVar1;
}
