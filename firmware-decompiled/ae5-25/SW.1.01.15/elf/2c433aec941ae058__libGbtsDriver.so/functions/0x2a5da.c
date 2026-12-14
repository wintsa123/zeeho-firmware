// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_0002a5da
// 地址：0x2a5da
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002a5da(undefined4 param_1,int param_2)

{
  if ((CsrH4Inst._124_4_ != 0) && (CsrH4Inst._124_4_ != 0)) {
    (**(code **)(g_profile_func + 0x78))
              (CsrH4Inst._124_4_,0,0,*(code **)(g_profile_func + 0x78),param_2 << 0x15);
  }
  CsrH4Inst._124_4_ = 0;
  return;
}
