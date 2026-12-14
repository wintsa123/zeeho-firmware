// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 PTR_s_SUCCESS_000b21e3_0x26_00093e28，根据条件分支处理，返回处理结果。
// 名称：FUN_00035870
// 地址：0x35870
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_00035870(uint param_1)

{
  char *pcVar1;

  if (param_1 < 0x80) {
    pcVar1 = (&PTR_s_SUCCESS_000b21e3_0x26_00093e28)[param_1];
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
