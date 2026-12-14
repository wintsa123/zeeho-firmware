// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncpy，操作全局量 DAT_000e5278、DAT_000e52c7，根据条件分支处理。
// 名称：FUN_000a99e6
// 地址：0xa99e6
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000a99e6(char *param_1)

{
  if (param_1 == (char *)0x0) {
    DAT_000e5278 = 0;
  }
  else {
    strncpy(&DAT_000e5278,param_1,0x4f);
    DAT_000e52c7 = 0;
  }
  return;
}
