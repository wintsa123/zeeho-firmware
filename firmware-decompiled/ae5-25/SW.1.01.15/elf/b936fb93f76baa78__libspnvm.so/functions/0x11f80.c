// 功能：实现 Hal_TCON_SET_PWM_Duty：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "TCON_IPC"。
// 名称：Hal_TCON_SET_PWM_Duty
// 地址：0x11f80
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

void Hal_TCON_SET_PWM_Duty(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined2 local_24 [4];
  undefined4 local_1c;
  undefined1 local_18;
  undefined4 local_14;

  local_24[0] = 0x1003;
  __android_log_print(3,"TCON_IPC","%s:%d stDS.stTCONDS.eCmdType = 0x%x\n","Hal_TCON_SET_PWM_Duty",
                      0x31,0x1003);
  local_1c = param_1;
  local_18 = param_2;
  local_14 = param_3;
  IPC_FunctionCall(0x10,local_24,0x14);
  return;
}
