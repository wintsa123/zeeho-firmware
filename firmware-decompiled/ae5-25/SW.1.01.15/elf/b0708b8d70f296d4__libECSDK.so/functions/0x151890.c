// 功能：功能未能确认；检查条件 *param_1 == 4。
// 名称：mDNSAddrIsDNSMulticast
// 地址：0x151890
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool mDNSAddrIsDNSMulticast(int *param_1)

{
  if (*param_1 == 4) {
    return param_1[1] == 0xfb0000e0;
  }
  if ((((*param_1 == 6) && (param_1[1] == 0x2ff)) && (param_1[2] == 0)) && (param_1[3] == 0)) {
    return param_1[4] == 0xfb000000;
  }
  return false;
}
