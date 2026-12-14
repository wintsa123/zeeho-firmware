// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "(unknown)"，并访问全局量 PTR_DAT_000c6bf4，根据条件分支处理，返回处理结果。
// 名称：FUN_0007b7b6
// 地址：0x7b7b6
// 组件：adbd
// 反编译器：Ghidra 12.2

char * FUN_0007b7b6(uint param_1)

{
  char *pcVar1;
  uint local_c;

  if ((param_1 == 0x102) || (local_c = param_1, param_1 == 0x10a)) {
    local_c = param_1 & 0xfffffeff;
  }
  if (((int)local_c < 0) || (0x1e < (int)local_c)) {
    pcVar1 = "(unknown)";
  }
  else {
    pcVar1 = (&PTR_DAT_000c6bf4)[local_c];
  }
  return pcVar1;
}
