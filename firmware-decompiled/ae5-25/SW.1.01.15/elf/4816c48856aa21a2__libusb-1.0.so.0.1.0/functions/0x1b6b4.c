// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_0001b426，根据条件分支处理。
// 名称：FUN_0001b6b4
// 地址：0x1b6b4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001b6b4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0001b426();
  return;
}
