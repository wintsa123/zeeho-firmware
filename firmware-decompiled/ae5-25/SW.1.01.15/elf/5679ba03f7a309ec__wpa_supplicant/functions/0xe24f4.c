// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "unknown"，并访问全局量 DAT_0015ba1c，根据条件分支处理，返回处理结果。
// 名称：FUN_000e24f4
// 地址：0xe24f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000e24f4(int param_1)

{
  char *pcVar1;

  if (param_1 - 1U < 0xc) {
    pcVar1 = *(char **)(&DAT_0015ba1c + (param_1 - 1U) * 4);
  }
  else {
    pcVar1 = "unknown";
  }
  return pcVar1;
}
