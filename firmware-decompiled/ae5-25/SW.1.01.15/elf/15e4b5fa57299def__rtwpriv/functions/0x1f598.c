// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f57c，操作全局量 DAT_0003ef28，根据条件分支处理。
// 名称：FUN_0001f598
// 地址：0x1f598
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001f598(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_0003ef28 == (code *)0x0) {
    FUN_0001f57c(0,param_1,0,param_4);
    return;
  }
  (*DAT_0003ef28)(0);
  return;
}
