// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006ab4c
// 地址：0x6ab4c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006ab4c(int param_1)

{
  if (*(void **)(param_1 + 0x27c) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x27c));
  }
  if (*(void **)(param_1 + 0x278) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x278));
  }
  return param_1;
}
