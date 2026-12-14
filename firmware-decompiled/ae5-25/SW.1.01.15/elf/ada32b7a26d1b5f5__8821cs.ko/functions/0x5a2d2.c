// 功能：实现 rtw_sctx_done_err：处理相关业务逻辑；调用 rtw_sctx_chk_waring_status、printk、complete，使用字符串 "%s%sRTW: %s status:%d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sctx_done_err
// 地址：0x5a2d2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sctx_done_err(int *param_1,undefined4 param_2)

{
  int iVar1;

  if (*param_1 == 0) {
    return;
  }
  iVar1 = rtw_sctx_chk_waring_status(param_2);
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s status:%d\n",&_LC1,&_LC1,"rtw_sctx_done_err",param_2);
  }
  *(undefined4 *)(*param_1 + 8) = param_2;
  complete(*param_1 + 0xc);
  *param_1 = 0;
  return;
}
