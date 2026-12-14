// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002963a，使用字符串 "err.c"，并访问全局量 DAT_000e3594，根据条件分支处理。
// 名称：FUN_0001fe02
// 地址：0x1fe02
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001fe02(int *param_1)

{
  int iVar1;

  if (((param_1 != (int *)0x0) && (*param_1 != 0)) &&
     (iVar1 = FUN_0002963a(&DAT_000e3594,0xffffffff,1,"err.c",0x1d5), iVar1 < 1)) {
    *param_1 = 0;
  }
  return;
}
