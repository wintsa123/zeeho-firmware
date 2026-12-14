// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0000c57c
// 地址：0xc57c
// 组件：gdbus
// 反编译器：Ghidra 12.2

int FUN_0000c57c(int param_1)

{
  int local_c;

  local_c = 0;
  if (param_1 != 0) {
    for (; *(int *)(param_1 + local_c * 4) != 0; local_c = local_c + 1) {
    }
  }
  return local_c;
}
