// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0008bb7c
// 地址：0x8bb7c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008bb7c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0xf0) + 0x24) = param_2;
  return;
}
