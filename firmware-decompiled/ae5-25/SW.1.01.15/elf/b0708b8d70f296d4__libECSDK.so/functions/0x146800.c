// 功能：将 param_1 写入 DAT_00361fb8。
// 名称：mDNSInterface_setPortNumber
// 地址：0x146800
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSInterface_setPortNumber(undefined4 param_1)

{
  DAT_00361fb8 = param_1;
  return;
}
