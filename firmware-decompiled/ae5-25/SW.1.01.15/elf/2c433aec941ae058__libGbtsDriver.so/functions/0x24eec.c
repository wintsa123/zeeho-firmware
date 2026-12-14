// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close，操作全局量 DAT_00133270、DAT_00131318。
// 名称：FUN_00024eec
// 地址：0x24eec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00024eec(void)

{
  DAT_00133270 = 0;
  close(DAT_00131318);
  DAT_00131318 = 0xffffffff;
  return;
}
