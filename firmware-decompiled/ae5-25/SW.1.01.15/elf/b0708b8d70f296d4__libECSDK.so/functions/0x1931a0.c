// 功能：功能未能确认；可见对 close 的调用。
// 名称：close
// 地址：0x1931a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::close(int&) */

undefined4 CarbitECSDK::SockUtil::close(int *param_1)

{
  if (*param_1 < 1) {
    return 0;
  }
  ::close(*param_1);
  *param_1 = -1;
  return 0;
}
