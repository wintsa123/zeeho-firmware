// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "Unknown"，并访问全局量 PTR_s_No_Error_0012083c，根据条件分支处理，返回处理结果。
// 名称：FUN_00074330
// 地址：0x74330
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00074330(uint param_1)

{
  char *pcVar1;

  if (param_1 < 4) {
    pcVar1 = (&PTR_s_No_Error_0012083c)[param_1];
  }
  else {
    pcVar1 = "Unknown";
  }
  return pcVar1;
}
