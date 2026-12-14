// 功能：实现 mDNSInterface_setLoglevel：设置、写入或发送数据；根据条件分支处理。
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
