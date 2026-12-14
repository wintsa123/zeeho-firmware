// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 snprintf、s、printk，使用字符串 "[BTCoex], %s(): para = 0x%04x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010ebe2
// 地址：0x10ebe2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010ebe2(int param_1,int param_2,uint param_3,uint param_4)

{
  ushort local_a [3];

  if ((3 < param_3) || ((param_2 == 0 && (*(byte *)(param_1 + param_3 + 400) == param_4)))) {
    return;
  }
  *(char *)(param_1 + param_3 + 400) = (char)param_4;
  local_a[0] = -(short)param_4 & 0xffU | (ushort)(param_3 << 8);
  (**(code **)(param_1 + 0x3c8))(param_1,0xb,local_a);
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): para = 0x%04x\n","rtw_btc_set_bt_golden_rx_range",
           (uint)local_a[0]);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  return;
}
