// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00027150，根据条件分支处理。
// 名称：FUN_000273ac
// 地址：0x273ac
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000273ac(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00027150();
  return;
}
