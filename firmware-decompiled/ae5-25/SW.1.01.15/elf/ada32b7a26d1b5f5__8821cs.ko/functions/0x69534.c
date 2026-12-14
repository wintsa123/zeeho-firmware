// 功能：实现 rtw_buf_update：设置、写入或发送数据；调用 match_mstat_sniff_rules、printk、s、_rtw_malloc、rtw_mstat_update，使用字符串 "%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_buf_update
// 地址：0x69534
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_buf_update(int *param_1,size_t *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  void *__dest;
  int iVar2;
  size_t sVar3;

  if (param_2 == (size_t *)0x0 || param_1 == (int *)0x0) {
    return;
  }
  if (param_4 == 0 || param_3 == (void *)0x0) {
    __dest = (void *)0x0;
    param_4 = 0;
  }
  else {
    iVar1 = match_mstat_sniff_rules(1,param_4);
    if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d)\n",&_LC0,&_LC0,"rtw_buf_update",0xc83,
             "dbg_rtw_malloc",param_4);
    }
    __dest = (void *)_rtw_malloc(param_4);
    rtw_mstat_update(1,__dest == (void *)0x0,param_4);
    if (__dest == (void *)0x0) {
      param_4 = 0;
    }
    else {
      memcpy(__dest,param_3,param_4);
    }
  }
  iVar1 = *param_1;
  sVar3 = *param_2;
  *param_1 = (int)__dest;
  *param_2 = param_4;
  if (iVar1 != 0 && sVar3 != 0) {
    iVar2 = match_mstat_sniff_rules(1,sVar3);
    if ((iVar2 != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d)\n",&_LC0,&_LC0,"rtw_buf_update",0xc94,
             "dbg_rtw_mfree",sVar3);
    }
    kfree(iVar1);
    rtw_mstat_update(1,2,sVar3);
  }
  return;
}
