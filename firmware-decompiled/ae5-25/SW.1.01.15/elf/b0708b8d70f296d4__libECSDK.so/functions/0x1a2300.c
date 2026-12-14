// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b0f90，操作全局量 DAT_003624e0。
// 名称：FUN_001a2300
// 地址：0x1a2300
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a2300(undefined4 *param_1)

{
  FUN_001b0f90(*param_1);
  (*DAT_003624e0)(param_1);
  return;
}
