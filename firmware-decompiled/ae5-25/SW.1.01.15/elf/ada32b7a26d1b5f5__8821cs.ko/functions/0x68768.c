// 功能：实现 rtw_malloc2d：初始化、分配或创建对象并建立所需关联；调用 match_mstat_sniff_rules、printk、s、_rtw_zmalloc、rtw_mstat_update，使用字符串 "%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d) "，根据条件分支处理，包含循环遍历。
// 名称：rtw_malloc2d
// 地址：0x68768
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int * rtw_malloc2d(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar4;
  int *piVar3;
  int *piVar5;
  int iVar6;

  iVar6 = param_3 * param_2 * param_1 + param_1 * 4;
  iVar1 = match_mstat_sniff_rules(1,iVar6);
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d)\n",&_LC0,&_LC0,"rtw_malloc2d",0x401,
           "dbg_rtw_zmalloc",iVar6);
  }
  piVar2 = (int *)_rtw_zmalloc(iVar6);
  rtw_mstat_update(1,piVar2 == (int *)0x0,iVar6);
  if (piVar2 == (int *)0x0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: alloc memory fail!\n",&_LC0,&_LC0,"rtw_malloc2d");
    }
  }
  else if (0 < param_1) {
    piVar3 = piVar2;
    piVar5 = piVar2 + param_1;
    do {
      piVar4 = piVar3 + 1;
      *piVar3 = (int)piVar5;
      piVar5 = (int *)((int)piVar5 + param_3 * param_2);
      piVar3 = piVar4;
    } while (piVar4 != piVar2 + param_1);
  }
  return piVar2;
}
