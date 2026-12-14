// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029e80，操作全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_000274a4
// 地址：0x274a4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000274a4(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    FUN_00029e80();
  }
  (*DAT_00075874)(param_1);
  return;
}
