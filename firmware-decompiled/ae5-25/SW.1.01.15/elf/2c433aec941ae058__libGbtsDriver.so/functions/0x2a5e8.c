// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，反编译提示：通过 g_profile_func + 0x78 处的函数指针间接调用。
// 名称：FUN_0002a5e8
// 地址：0x2a5e8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002a5e8(void)

{
  if ((CsrH4Inst._124_4_ != 0) && (CsrH4Inst._124_4_ != 0)) {
    (**(code **)(g_profile_func + 0x78))(CsrH4Inst._124_4_,0);
  }
  CsrH4Inst._124_4_ = 0;
  return;
}
