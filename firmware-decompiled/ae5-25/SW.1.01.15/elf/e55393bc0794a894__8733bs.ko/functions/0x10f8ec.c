// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk、FUN_0010d774、FUN_0010ed2c，使用字符串 "[BTCoex], %s() "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010f8ec
// 地址：0x10f8ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010f8ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_wl_not_connected");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
  }
  if (*(char *)(param_1 + 0x7a) == '\0') {
    FUN_0010d774(param_1,0x1c,0);
  }
  *(undefined1 *)(param_1 + 0x101) = 0;
  *(undefined1 *)(param_1 + 0xff) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  FUN_0010ed2c(param_1,0,3);
  FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
  if (*(char *)(param_1 + 10) == '\x01') {
    uVar2 = 0;
    uVar1 = 1;
  }
  else {
    uVar2 = 100;
    uVar1 = uVar2;
  }
  FUN_0010dbd0(param_1,0,uVar1);
  FUN_0010e204(param_1,0,uVar2);
  return;
}
