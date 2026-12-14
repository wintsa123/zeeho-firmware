// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk，使用字符串 "[BTCoex], %s(): H2C = [%02x %02x %02x %02x %0…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0010ea24
// 地址：0x10ea24
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010ea24(int param_1,undefined4 param_2,byte param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte local_e [4];
  byte local_a;
  byte local_9;

  local_e[0] = 7;
  local_e[1] = param_3;
  local_e[2] = (byte)param_4;
  local_e[3] = (byte)((uint)param_4 >> 8);
  local_a = (byte)((uint)param_4 >> 0x10);
  local_9 = (byte)((uint)param_4 >> 0x18);
  *(byte *)(param_1 + 0x1bd) = param_3;
  pbVar1 = local_e;
  pbVar2 = (byte *)(param_1 + 0x1b7);
  do {
    pbVar3 = pbVar2 + 1;
    *pbVar2 = *pbVar1;
    pbVar1 = pbVar1 + 1;
    pbVar2 = pbVar3;
  } while (pbVar3 != (byte *)(param_1 + 0x1bd));
  (**(code **)(param_1 + 0x3bc))(param_1,0x69,6,local_e);
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): H2C = [%02x %02x %02x %02x %02x %02x]\n",
           "rtw_btc_wltoggle_tableB",(uint)local_e[0],(uint)local_e[1],(uint)local_e[2],
           (uint)local_e[3],(uint)local_a,(uint)local_9);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  return;
}
