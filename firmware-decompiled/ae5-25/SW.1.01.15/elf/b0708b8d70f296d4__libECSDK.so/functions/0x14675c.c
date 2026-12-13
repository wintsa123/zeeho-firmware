// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：mDNSInterface_setLoglevel
// 地址：0x14675c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSInterface_setLoglevel(uint param_1)

{
  if (param_1 < 3) {
    gMDNSPlatformPosixVerboseLevel = param_1;
  }
  else {
    gMDNSPlatformPosixVerboseLevel = 0;
  }
  return;
}
