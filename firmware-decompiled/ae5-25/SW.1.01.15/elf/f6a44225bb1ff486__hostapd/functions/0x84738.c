// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "CONTROL_PORT_RX"，根据条件分支处理，返回处理结果。
// 名称：FUN_00084738
// 地址：0x84738
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_00084738(int param_1,int param_2)

{
  char *pcVar1;

  if (param_2 == 0 && param_1 == 1) {
    return "CONTROL_PORT_RX";
  }
  pcVar1 = "UNKNOWN";
  if (param_2 == 0 && param_1 == 2) {
    pcVar1 = "CONTROL_PORT_TX_STATUS";
  }
  return pcVar1;
}
