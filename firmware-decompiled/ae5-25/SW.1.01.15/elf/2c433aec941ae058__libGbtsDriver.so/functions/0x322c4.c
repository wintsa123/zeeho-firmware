// 功能：功能未能确认；可见将 0 写入 DAT_00145b9c 的操作。
// 名称：CsrAbcspCancelTconfTimer
// 地址：0x322c4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspCancelTconfTimer(void)

{
  undefined4 in_r3;

  if (DAT_00145b9c != 0) {
    (**(code **)(g_profile_func + 0x78))(DAT_00145b9c,0,0,*(code **)(g_profile_func + 0x78),in_r3);
  }
  DAT_00145b9c = 0;
  return;
}
