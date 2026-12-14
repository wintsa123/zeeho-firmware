// 功能：实现 rtw_buf_free：清理、释放相关资源或注销对象；调用 match_mstat_sniff_rules、printk、s、kfree、rtw_mstat_update，使用字符串 "%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_buf_free
// 地址：0x694b6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_buf_free(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == (undefined4 *)0x0 || param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    uVar2 = *param_2;
    *param_2 = 0;
    iVar3 = *param_1;
    iVar1 = match_mstat_sniff_rules(1,uVar2);
    if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d)\n",&_LC0,&_LC0,"rtw_buf_free",0xc71,
             "dbg_rtw_mfree",uVar2);
    }
    kfree(iVar3);
    rtw_mstat_update(1,2,uVar2);
    *param_1 = 0;
  }
  return;
}
