// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x334，返回处理结果。
// 名称：FUN_00042a04
// 地址：0x42a04
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00042a04(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x7c) + 0x334) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x40) != 0x24;
}
