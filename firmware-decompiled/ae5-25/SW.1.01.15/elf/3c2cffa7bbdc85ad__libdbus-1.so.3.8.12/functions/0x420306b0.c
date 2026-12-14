// 功能：内部函数：作为内部辅助例程执行数据处理；调用 clock_getres、FUN_42030330，操作全局量 DAT_420494cc，根据条件分支处理，返回处理结果。
// 名称：FUN_420306b0
// 地址：0x420306b0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420306b0(void)

{
  int iVar1;
  timespec tStack_10;

  iVar1 = clock_getres(1,&tStack_10);
  if (iVar1 == 0) {
    DAT_420494cc = 1;
  }
  FUN_42030330();
  return 1;
}
