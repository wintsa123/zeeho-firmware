// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 DAT_0012cbc4，根据条件分支处理，返回处理结果。
// 名称：FUN_00088110
// 地址：0x88110
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00088110(uint param_1)

{
  char *pcVar1;

  if (param_1 < 7) {
    pcVar1 = *(char **)(&DAT_0012cbc4 + param_1 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
