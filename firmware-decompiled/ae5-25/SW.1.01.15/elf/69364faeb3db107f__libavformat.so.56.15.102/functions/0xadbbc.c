// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_000adce0，根据条件分支处理。
// 名称：FUN_000adbbc
// 地址：0xadbbc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000adbbc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_000adce0();
  return;
}
