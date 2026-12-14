// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00016d40，根据条件分支处理。
// 名称：FUN_00016f9c
// 地址：0x16f9c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00016f9c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00016d40();
  return;
}
