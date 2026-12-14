// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "[BTCoex], para[0:2] = 0x%x 0x%x 0x%x "，并访问全局量 LAB_00102c42，根据条件分支处理。
// 名称：FUN_00102bca
// 地址：0x102bca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00102bca(int param_1,int param_2)

{
  byte bVar1;
  undefined1 auStack_18 [5];
  undefined2 local_13;
  byte local_11;

  local_13 = 0;
  local_11 = 0;
  if (*(char *)(param_1 + 0x30a) != '\0') {
    return;
  }
  (**(code **)(param_1 + 0x3c0))(param_1,0x16,auStack_18);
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
      if ((0xe < bVar1) && (bVar1 = *(byte *)(param_1 + 0x68), 0xe < bVar1)) goto LAB_00102c42;
    }
    if ((byte)(bVar1 - 1) < 0xe) {
      local_13 = 0;
      local_11 = 0;
    }
  }
LAB_00102c42:
  if (((*(char *)(param_1 + 0x42f) != (byte)local_13) &&
      (*(char *)(param_1 + 0x430) != local_13._1_1_)) && (*(byte *)(param_1 + 0x431) != local_11)) {
    *(byte *)(param_1 + 0x42f) = (byte)local_13;
    *(byte *)(param_1 + 0x430) = local_13._1_1_;
    *(byte *)(param_1 + 0x431) = local_11;
    (**(code **)(param_1 + 0x3b8))(param_1,0x66,3,&local_13);
  }
  snprintf(gl_btc_trace_buf,100,"[BTCoex], para[0:2] = 0x%x 0x%x 0x%x\n",(uint)(byte)local_13,
           (uint)local_13._1_1_,(uint)local_11);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  return;
}
