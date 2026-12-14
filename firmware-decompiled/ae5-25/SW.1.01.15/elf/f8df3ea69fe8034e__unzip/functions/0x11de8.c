// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011a20，根据条件分支处理。
// 名称：FUN_00011de8
// 地址：0x11de8
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_00011de8(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00011a20();
  return;
}
