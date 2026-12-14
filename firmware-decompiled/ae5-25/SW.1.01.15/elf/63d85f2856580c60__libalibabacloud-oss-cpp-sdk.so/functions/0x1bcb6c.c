// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bcade，读写参数对象字段。
// 名称：FUN_001bcb6c
// 地址：0x1bcb6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bcb6c(int param_1,int param_2)

{
  FUN_001bcade(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  return;
}
