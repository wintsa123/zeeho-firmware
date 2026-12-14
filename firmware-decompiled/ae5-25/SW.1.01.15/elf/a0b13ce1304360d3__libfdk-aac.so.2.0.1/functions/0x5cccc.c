// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005b028、FUN_0005b000，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005cccc
// 地址：0x5cccc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005cccc(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  FUN_0005b028(*param_1 + 100);
  FUN_0005b000(param_1);
  return;
}
