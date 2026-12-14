// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_0007d338，根据条件分支处理。
// 名称：FUN_0007d594
// 地址：0x7d594
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0007d594(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0007d338();
  return;
}
