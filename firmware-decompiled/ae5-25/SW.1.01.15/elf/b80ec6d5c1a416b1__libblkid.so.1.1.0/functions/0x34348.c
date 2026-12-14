// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034348
// 地址：0x34348
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00034348(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return;
}
