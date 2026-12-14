// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x598，返回处理结果。
// 名称：FUN_00042a1c
// 地址：0x42a1c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00042a1c(int param_1)

{
  if (*(int *)(param_1 + 0x598) == 2) {
    return true;
  }
  return *(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x598) != 0;
}
