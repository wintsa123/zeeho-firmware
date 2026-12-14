// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_000849b0，根据条件分支处理。
// 名称：FUN_00084c0c
// 地址：0x84c0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00084c0c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000849b0();
  return;
}
