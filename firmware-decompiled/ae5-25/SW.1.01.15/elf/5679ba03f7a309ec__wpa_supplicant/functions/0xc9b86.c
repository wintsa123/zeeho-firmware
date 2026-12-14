// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 DAT_0014fb54，根据条件分支处理，返回处理结果。
// 名称：FUN_000c9b86
// 地址：0xc9b86
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000c9b86(uint param_1)

{
  char *pcVar1;

  if (param_1 < 10) {
    pcVar1 = *(char **)(&DAT_0014fb54 + param_1 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
