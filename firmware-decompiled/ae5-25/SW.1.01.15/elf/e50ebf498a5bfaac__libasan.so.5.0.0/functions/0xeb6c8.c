// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000eb63c、FUN_000dc5cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000eb6c8
// 地址：0xeb6c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eb6c8(int *param_1)

{
  FUN_000eb63c(param_1 + 1);
  if (*param_1 != 0) {
    FUN_000eb6c8();
  }
  FUN_000dc5cc(param_1,0);
  return;
}
