// 功能：实现 rtw_mfree2d：处理相关业务逻辑；调用 match_mstat_sniff_rules、printk、s、kfree、rtw_mstat_update，使用字符串 "%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mfree2d
// 地址：0x68830
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mfree2d(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2 * param_4 * param_3 + param_2 * 4;
  iVar1 = match_mstat_sniff_rules(1,iVar2);
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d)\n",&_LC0,&_LC0,"rtw_mfree2d",0x40f,"dbg_rtw_mfree",
           iVar2);
  }
  kfree(param_1);
  rtw_mstat_update(1,2,iVar2);
  return;
}
