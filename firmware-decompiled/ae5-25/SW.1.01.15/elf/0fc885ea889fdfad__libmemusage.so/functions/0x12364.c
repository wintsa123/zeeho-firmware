// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00012108，根据条件分支处理。
// 名称：FUN_00012364
// 地址：0x12364
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

void FUN_00012364(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00012108();
  return;
}
