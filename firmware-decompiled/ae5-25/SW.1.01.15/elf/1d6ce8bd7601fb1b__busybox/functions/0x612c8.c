// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061278、FUN_00095a8c，操作全局量 DAT_000d9be8。
// 名称：FUN_000612c8
// 地址：0x612c8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000612c8(undefined4 param_1,undefined4 param_2)

{
  FUN_00061278();
  FUN_00095a8c(DAT_000d9be8,param_1,param_2,0);
  return;
}
