// 功能：功能未能确认；可见函数指针操作。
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
