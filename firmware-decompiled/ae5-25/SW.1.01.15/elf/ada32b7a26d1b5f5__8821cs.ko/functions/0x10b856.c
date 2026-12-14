// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、__aeabi_idiv、__aeabi_idivmod、s，使用字符串 "[BTCoex], tbtt_interval = %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010b856
// 地址：0x10b856
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010b856(int param_1,int param_2)

{
  byte bVar1;
  int extraout_r1;
  uint uVar2;
  undefined2 local_14;
  ushort local_12;

  local_12 = 100;
  local_14 = 0x10b;
  (**(code **)(param_1 + 0x3c0))(param_1,0x2f,&local_12);
  snprintf(gl_btc_trace_buf,100,"[BTCoex], tbtt_interval = %d\n",(uint)local_12);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  if ((param_2 == 3) && (99 < local_12)) {
    if (*(char *)(param_1 + 0x58a) == '\x03') {
      return;
    }
    local_14._1_1_ = (char)(local_12 / 0x32) - 1U | 0xc0;
    *(undefined1 *)(param_1 + 0x58a) = 3;
  }
  else {
    uVar2 = (uint)local_12;
    if ((uVar2 - 1 & 0xffff) < 0x4f) {
      if (*(char *)(param_1 + 0x58a) == '\x02') {
        return;
      }
      bVar1 = __aeabi_idiv(100,uVar2);
      __aeabi_idivmod(100,uVar2);
      if (extraout_r1 == 0) {
        local_14._1_1_ = bVar1;
      }
      else {
        local_14._1_1_ = bVar1 + 1;
      }
      local_14._1_1_ = local_14._1_1_ & 0x3f;
      *(undefined1 *)(param_1 + 0x58a) = 2;
    }
    else if (uVar2 < 0xb4) {
      if (*(char *)(param_1 + 0x58a) == '\0') {
        return;
      }
      local_14._1_1_ = 1;
      *(undefined1 *)(param_1 + 0x58a) = 0;
    }
    else {
      if (*(char *)(param_1 + 0x58a) == '\x01') {
        return;
      }
      bVar1 = (byte)(uVar2 / 100);
      if (uVar2 % 100 < 0x51) {
        bVar1 = bVar1 - 1;
      }
      local_14._1_1_ = bVar1 & 0x3f | 0x80;
      *(undefined1 *)(param_1 + 0x58a) = 1;
    }
  }
  (**(code **)(param_1 + 0x3b8))(param_1,0x69,2,&local_14);
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() h2c_0x69 = 0x%x\n",
           "halbtc8821c2ant_set_tdma_timer_base",(uint)local_14._1_1_);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  return;
}
