// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d8a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b310
// 地址：0x6b310
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006b310(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0009d8a4(*param_1);
  *param_1 = 0;
  return;
}
