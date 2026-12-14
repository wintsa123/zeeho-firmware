// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "[BTCoex], para[0:2] = 0x%x 0x%x 0x%x "，并访问全局量 LAB_0010bc22，根据条件分支处理。
// 名称：FUN_0010bbb8
// 地址：0x10bbb8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010bbb8(int param_1,int param_2)

{
  byte bVar1;
  int local_18;
  byte local_13;
  byte bStack_12;
  byte local_11;

  local_13 = 0;
  bStack_12 = 0;
  local_11 = 0;
  if (*(char *)(param_1 + 0x30a) != '\0') {
    return;
  }
  (**(code **)(param_1 + 0x3c0))(param_1,0x16,&local_18);
  if (((*(char *)(param_1 + 0x309) == '\0') && (*(char *)(param_1 + 0x36d) == '\0')) &&
     ((param_2 != 0 || (*(char *)(param_1 + 0x59c) != '\0')))) {
    if (*(char *)(param_1 + 0x59c) == '\x01') {
      if (*(char *)(param_1 + 0x5a6) == '\0') {
        bVar1 = *(byte *)(param_1 + 0x68);
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x69);
      }
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x69);
      if ((0xe < bVar1) && (bVar1 = *(byte *)(param_1 + 0x68), 0xe < bVar1)) goto LAB_0010bc22;
    }
    if ((byte)(bVar1 - 1) < 0xe) {
      local_13 = 1;
      if (local_18 == 2) {
        local_11 = 0x36;
      }
      else {
        local_11 = 0x24;
      }
      bStack_12 = bVar1;
    }
  }
LAB_0010bc22:
  if (((*(byte *)(param_1 + 0x433) != local_13) && (*(byte *)(param_1 + 0x434) != bStack_12)) &&
     (*(byte *)(param_1 + 0x435) != local_11)) {
    *(byte *)(param_1 + 0x433) = local_13;
    *(byte *)(param_1 + 0x434) = bStack_12;
    *(byte *)(param_1 + 0x435) = local_11;
    (**(code **)(param_1 + 0x3b8))(param_1,0x66,3,&local_13);
  }
  snprintf(gl_btc_trace_buf,100,"[BTCoex], para[0:2] = 0x%x 0x%x 0x%x\n",(uint)local_13,
           (uint)bStack_12,(uint)local_11);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  return;
}
