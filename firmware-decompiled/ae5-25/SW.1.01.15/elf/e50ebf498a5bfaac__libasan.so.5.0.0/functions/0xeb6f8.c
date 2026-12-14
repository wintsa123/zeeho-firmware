// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc5cc、FUN_000e2a6c。
// 名称：FUN_000eb6f8
// 地址：0xeb6f8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eb6f8(undefined4 *param_1)

{
  FUN_000dc5cc(*param_1,0);
  FUN_000dc5cc(param_1[3],0);
  FUN_000dc5cc(param_1[5],0);
  FUN_000e2a6c(param_1,0,0x20);
  return;
}
