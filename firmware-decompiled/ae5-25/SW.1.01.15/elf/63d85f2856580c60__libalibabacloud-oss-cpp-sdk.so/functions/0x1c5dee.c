// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c7f26、FUN_001c7f0c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c5dee
// 地址：0x1c5dee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c5dee(int param_1)

{
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    FUN_001c7f26(param_1);
  }
  else {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -4;
    FUN_001c7f0c(param_1,*(undefined4 *)(param_1 + 0x18));
  }
  return;
}
