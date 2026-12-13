// 功能：功能未能确认。
// 名称：mDNSv4AddrIsRFC1918
// 地址：0x151750
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool mDNSv4AddrIsRFC1918(short *param_1)

{
  if (((char)*param_1 == '\n') ||
     (((char)*param_1 == -0x54 && ((short)(*param_1 & -0x1000) == 0x1000)))) {
    return true;
  }
  return *param_1 == -0x5740;
}
