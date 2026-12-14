// 功能：实现 Hal_TCON_SET_BackLight_OnOff_Ex：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "TCON_IPC"。
// 名称：Hal_TCON_SET_BackLight_OnOff_Ex
// 地址：0x11ed8
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

void Hal_TCON_SET_BackLight_OnOff_Ex(undefined1 param_1)

{
  undefined2 local_14 [4];
  undefined1 local_c;

  local_14[0] = 0x1000;
  __android_log_print(3,"TCON_IPC","%s:%d stDS.stTCONDS.eCmdType = 0x%x\n",
                      "Hal_TCON_SET_BackLight_OnOff_Ex",0xf,0x1000);
  local_c = param_1;
  IPC_FunctionCall(0x10,local_14);
  return;
}
