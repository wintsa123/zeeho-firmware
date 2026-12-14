// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024850、usleep，操作全局量 DAT_000739fc、DAT_00073a04。
// 名称：FUN_00024880
// 地址：0x24880
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00024880(void)

{
  FUN_00024850(&DAT_000739fc,1,0);
  FUN_00024850(&DAT_00073a04,0x30,1);
  usleep(50000);
  return;
}
