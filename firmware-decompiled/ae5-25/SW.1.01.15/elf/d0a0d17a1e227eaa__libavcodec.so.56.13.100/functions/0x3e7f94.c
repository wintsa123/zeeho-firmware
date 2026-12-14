// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_003e7d06，根据条件分支处理。
// 名称：FUN_003e7f94
// 地址：0x3e7f94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e7f94(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_003e7d06();
  return;
}
