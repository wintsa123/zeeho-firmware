// 功能：实现 CsrAbcspCancelBcspTimer：处理相关业务逻辑；操作全局量 DAT_00145b94，根据条件分支处理。
// 名称：CsrAbcspCancelBcspTimer
// 地址：0x32010
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspCancelBcspTimer(void)

{
  undefined4 in_r3;

  if (DAT_00145b94 != 0) {
    (**(code **)(g_profile_func + 0x78))(DAT_00145b94,0,0,*(code **)(g_profile_func + 0x78),in_r3);
  }
  DAT_00145b94 = 0;
  return;
}
