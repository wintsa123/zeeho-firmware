// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420256f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42025c34
// 地址：0x42025c34
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42025c34(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_420256f8(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
