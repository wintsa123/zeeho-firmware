// 功能：实现 rtw_alloc_etherdev：初始化、分配或创建对象并建立所需关联；调用 alloc_etherdev_mqs、match_mstat_sniff_rules、printk、s、vmalloc，使用字符串 "%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_alloc_etherdev
// 地址：0x693a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_alloc_etherdev(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = alloc_etherdev_mqs(8,4);
  if (iVar1 != 0) {
    iVar2 = match_mstat_sniff_rules(0,param_1);
    if ((iVar2 != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d)\n",&_LC0,&_LC0,"rtw_alloc_etherdev",0xbce,
             "dbg_rtw_zvmalloc",param_1);
    }
    iVar2 = vmalloc(param_1);
    if (param_1 == 0 || iVar2 == 0) {
      rtw_mstat_update(0,iVar2 == 0,param_1);
      *(int *)(iVar1 + 0x480) = iVar2;
      if (iVar2 == 0) {
        free_netdev(iVar1);
        return 0;
      }
    }
    else {
      __memzero(iVar2,param_1);
      rtw_mstat_update(0,0,param_1);
      *(int *)(iVar1 + 0x480) = iVar2;
    }
    *(int *)(iVar1 + 0x484) = param_1;
  }
  return iVar1;
}
