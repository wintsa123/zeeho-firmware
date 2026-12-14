// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024850、usleep，操作全局量 DAT_00073ca4、DAT_00073cb4。
// 名称：FUN_000248cc
// 地址：0x248cc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000248cc(void)

{
  FUN_00024850(&DAT_00073ca4,2,1);
  FUN_00024850(&DAT_00073cb4,1,0);
  usleep(50000);
  return;
}
