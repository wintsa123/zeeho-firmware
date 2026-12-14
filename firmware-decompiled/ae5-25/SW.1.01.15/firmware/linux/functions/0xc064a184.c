// 功能：按协议族与可选 logger 名称输出报文日志：选定 net->nf_loggers[pf] 或按名称查表找到 logger 后，vsnprintf 格式化 128 字节消息并调用 logger->log 回调。
// 名称：nf_log_packet
// 地址：0xc064a184
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_log_packet(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                  undefined4 param_6,byte *param_7,char *param_8,undefined1 param_9)

{
  int iVar1;
  char acStack_a0 [128];

  if (param_7 == (byte *)0x0) {
    iVar1 = *(int *)(param_1 + (param_2 + 0x11a) * 4);
  }
  else {
    iVar1 = *(int *)(&DAT_c08019a8 + ((uint)*param_7 + param_2 * 2) * 4);
  }
  if (iVar1 != 0) {
    vsnprintf(acStack_a0,0x80,param_8,&param_9);
    (**(code **)(iVar1 + 8))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,acStack_a0);
  }
  return;
}
