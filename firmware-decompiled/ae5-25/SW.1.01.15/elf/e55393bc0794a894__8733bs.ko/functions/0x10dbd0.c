// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、FUN_0010da1e、FUN_0010dae0，使用字符串 "[BTCoex], ***** Coex_Table - %d ***** "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010dbd0
// 地址：0x10dbd0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010dbd0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2f4);
  *(char *)(param_1 + 0x113) = (char)param_3;
  snprintf(gl_btc_trace_buf,100,"[BTCoex], ***** Coex_Table - %d *****\n",param_3);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
  }
  if (*(char *)(param_1 + 10) == '\x01') {
    if (param_3 < *(byte *)(iVar1 + 0x34)) {
      FUN_0010da1e(param_1,param_2,*(undefined4 *)(*(int *)(iVar1 + 0x38) + param_3 * 8),
                   *(undefined4 *)(*(int *)(iVar1 + 0x38) + param_3 * 8 + 4));
    }
  }
  else {
    param_3 = param_3 - 100 & 0xff;
    if (param_3 < *(byte *)(iVar1 + 0x3c)) {
      FUN_0010da1e(param_1,param_2,*(undefined4 *)(*(int *)(iVar1 + 0x40) + param_3 * 8),
                   *(undefined4 *)(*(int *)(iVar1 + 0x40) + param_3 * 8 + 4));
    }
  }
  if (*(char *)(param_1 + 0x10f) != '\0') {
    FUN_0010dae0(param_1,1,param_3);
  }
  return;
}
