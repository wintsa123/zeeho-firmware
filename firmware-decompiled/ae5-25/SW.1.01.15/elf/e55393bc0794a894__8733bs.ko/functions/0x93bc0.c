// 功能：实现 c2h_lps_status_rpt：处理相关业务逻辑；调用 printk、len、Action、rtw_sctx_done，使用字符串 "%s%sRTW: WARN %s len(%u) < %d "，根据条件分支处理，读写参数对象字段。
// 名称：c2h_lps_status_rpt
// 地址：0x93bc0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 c2h_lps_status_rpt(int param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  int local_c [2];

  local_c[0] = *(int *)(param_1 + 0x14) + 0xc84;
  if (param_3 < 2) {
    if (rtw_drv_log_level < 3) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: WARN %s len(%u) < %d\n",&_LC2,&_LC2,"c2h_lps_status_rpt",param_3,2);
      uVar1 = 0;
    }
  }
  else {
    if (*param_2 < 2) {
      *(byte *)(*(int *)(param_1 + 0x14) + 0xc9c) = param_2[1];
    }
    else if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: UnKnown Action(%d) for C2H LPS RPT\n",&_LC2,&_LC2);
    }
    rtw_sctx_done(local_c);
    uVar1 = 1;
  }
  return uVar1;
}
