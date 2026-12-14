// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8ae8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001277c
// 地址：0x1277c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001277c(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_000a8ae8(*param_1);
  *param_1 = 0;
  return;
}
