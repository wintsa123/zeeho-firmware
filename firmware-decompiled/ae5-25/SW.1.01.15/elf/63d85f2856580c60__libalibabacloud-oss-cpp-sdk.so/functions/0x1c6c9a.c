// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_2 + 4 处的函数指针间接调用。
// 名称：FUN_001c6c9a
// 地址：0x1c6c9a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c6c9a(undefined4 param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return;
}
