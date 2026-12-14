// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024850、usleep，操作全局量 DAT_00073b84。
// 名称：FUN_000248ac
// 地址：0x248ac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000248ac(void)

{
  undefined4 in_r3;

  FUN_00024850(&DAT_00073b84,0x24,0,in_r3,in_r3);
  usleep(50000);
  return;
}
