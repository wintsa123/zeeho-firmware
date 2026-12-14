// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_00030c82
// 地址：0x30c82
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00030c82(undefined4 *param_1)

{
  return *(int *)param_1[1] + *(int *)(*(int *)((undefined4 *)*param_1)[1] + 4) + **(int **)*param_1
  ;
}
