// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006c6b4
// 地址：0x6c6b4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006c6b4(int param_1)

{
  if (*(void **)(param_1 + 0x10e0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10e0));
  }
  if (*(void **)(param_1 + 0x10dc) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10dc));
  }
  if (*(void **)(param_1 + 0x10d8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10d8));
  }
  return param_1;
}
