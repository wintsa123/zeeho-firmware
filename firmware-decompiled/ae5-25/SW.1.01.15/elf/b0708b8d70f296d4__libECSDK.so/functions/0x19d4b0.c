// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af5a4，操作全局量 DAT_003624e0，读写参数对象字段。
// 名称：FUN_0019d4b0
// 地址：0x19d4b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019d4b0(int param_1)

{
  FUN_001af5a4(param_1 + 8,0);
  (*DAT_003624e0)(param_1);
  return;
}
