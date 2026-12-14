// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk、FUN_0010d8d6、FUN_0010d774，使用字符串 "[BTCoex], %s() "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010f4b4
// 地址：0x10f4b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010f4b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2f4);
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_init_hw_config");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
  }
  (**(code **)(param_1 + 0x3c8))(param_1,0x20,0);
  *(undefined1 *)(param_1 + 0x8c) = 2;
  *(undefined1 *)(param_1 + 0x8d) = 2;
  *(undefined1 *)(param_1 + 0x8e) = 2;
  *(undefined1 *)(param_1 + 0x8f) = 2;
  *(undefined1 *)(param_1 + 0x90) = 2;
  *(undefined1 *)(param_1 + 0x91) = 2;
  *(undefined1 *)(param_1 + 0x92) = 2;
  *(undefined1 *)(param_1 + 0x93) = 2;
  *(undefined1 *)(param_1 + 0x18c) = 0xff;
  *(undefined1 *)(param_1 + 0x18d) = 0xff;
  *(undefined1 *)(param_1 + 0x18e) = 0xff;
  *(undefined1 *)(param_1 + 399) = 0xff;
  *(undefined2 *)(param_1 + 0x1c4) = 0xffff;
  *(undefined2 *)(param_1 + 0x1c6) = 0xffff;
  *(undefined1 *)(param_1 + 0x117) = 8;
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = (**(code **)(param_1 + 0x374))(param_1,0xf1);
  *(char *)(param_1 + 0x116) = (char)(iVar1 >> 4);
  FUN_0010d8d6(param_1);
  (**(code **)(param_1 + 0x37c))(param_1,0x550,8,1);
  (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,4);
  (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,0);
  FUN_0010d774(param_1,3,1);
  FUN_0010d774(param_1,4,1);
  FUN_0010d774(param_1,0x1b,1);
  if (*(char *)(param_1 + 0x371) == '\0') {
    if (param_2 == 0) {
      FUN_0010ed2c(param_1,1,0);
      if (*(char *)(iVar2 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,3,1);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,3,1);
      }
      *(undefined1 *)(param_1 + 0x30d) = 0;
      *(undefined1 *)(param_1 + 0xd0) = 1;
    }
    else {
      FUN_0010ed2c(param_1,1);
      if (*(char *)(iVar2 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,3,1);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,3,1);
      }
      *(undefined1 *)(param_1 + 0x30d) = 1;
    }
  }
  else {
    FUN_0010ed2c(param_1,1,2);
    if (*(char *)(iVar2 + 0x1c) == '\x01') {
      (**(code **)(param_1 + 0x3a4))(param_1,0xffff,0);
    }
    else {
      (**(code **)(param_1 + 0x3a8))(param_1,0xffffffff,0);
    }
    *(undefined1 *)(param_1 + 0x30d) = 1;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): RF Off\n","rtw_btc_init_hw_config");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
  }
  FUN_0010dbd0(param_1,1);
  FUN_0010e204(param_1,1,0);
  FUN_0010e4a6(param_1);
  return;
}
