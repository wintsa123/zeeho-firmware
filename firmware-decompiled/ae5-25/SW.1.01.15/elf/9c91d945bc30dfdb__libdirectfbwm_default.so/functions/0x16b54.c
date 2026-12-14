// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_000168c6，根据条件分支处理。
// 名称：FUN_00016b54
// 地址：0x16b54
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_00016b54(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000168c6();
  return;
}
