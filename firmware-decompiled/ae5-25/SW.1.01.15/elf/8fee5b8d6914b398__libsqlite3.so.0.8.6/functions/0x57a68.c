// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000573b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00057a68
// 地址：0x57a68
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00057a68(undefined4 param_1,undefined4 param_2,int *param_3)

{
  if (*param_3 == 0) {
    FUN_000573b4();
    return;
  }
  return;
}
