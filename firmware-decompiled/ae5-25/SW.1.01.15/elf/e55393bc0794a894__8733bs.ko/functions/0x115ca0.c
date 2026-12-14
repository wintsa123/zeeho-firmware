// 功能：实现 rtw_btc_ex_pnp_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN_0010ed2c、FUN_00110130，使用字符串 "[BTCoex], %s(): Sleep "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ex_pnp_notify
// 地址：0x115ca0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_pnp_notify(int param_1,int param_2)

{
  int iVar1;

  if ((param_2 - 1U & 0xff) < 2) {
    iVar1 = *(int *)(param_1 + 0x2f4);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): Sleep\n","rtw_btc_ex_pnp_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    if (*(char *)(iVar1 + 0x1c) == '\x01') {
      (**(code **)(param_1 + 0x3a4))(param_1,0xffff,0);
    }
    else {
      (**(code **)(param_1 + 0x3a8))(param_1,0xffffffff,0);
    }
    FUN_0010ed2c(param_1,1);
    *(undefined1 *)(param_1 + 0x30d) = 1;
  }
  else {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): Wake up\n","rtw_btc_ex_pnp_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x10d) = 1;
    (**(code **)(param_1 + 0x3ec))(param_1,4,3);
    if (param_2 == 3 || *(char *)(param_1 + 0x196) == '\x02') {
      *(undefined1 *)(param_1 + 0x30d) = 0;
      FUN_00110130(param_1,0x10);
    }
  }
  *(char *)(param_1 + 0x196) = (char)param_2;
  return;
}
