// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "[BTCoex], aggregation size = %d!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010ec7c
// 地址：0x10ec7c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010ec7c(int param_1,int param_2,undefined4 param_3,uint param_4,byte param_5)

{
  byte local_12;
  undefined1 local_11 [5];

  local_11[0] = (undefined1)param_4;
  local_12 = param_5;
  if (((param_2 != 0) || (*(byte *)(param_1 + 0x10b) != param_4)) ||
     ((uint)*(byte *)(param_1 + 0x1b6) != (uint)param_5)) {
    *(undefined1 *)(param_1 + 0x10b) = local_11[0];
    *(byte *)(param_1 + 0x1b6) = param_5;
    (**(code **)(param_1 + 0x3c8))(param_1,6,local_11);
    (**(code **)(param_1 + 0x3c8))(param_1,0xd,&local_12);
    (**(code **)(param_1 + 0x3c8))(param_1,0xf,0);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], aggregation size = %d!!\n",(uint)param_5);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
  }
  return;
}
