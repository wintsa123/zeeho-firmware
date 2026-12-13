// 功能：功能未能确认；可见调用方 CarbitECSDK::NetworkLicense::sendCheckCarUuid。
// 名称：FUN_001968e0
// 地址：0x1968e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001968e0(void)

{
  int iVar1;
  undefined4 local_c [2];

  if (((DAT_003710dc == 0) && (iVar1 = FUN_0019679c(3,1), iVar1 != 0)) ||
     (iVar1 = FUN_001aa0a8(local_c), iVar1 != 0)) {
    return 0;
  }
  return local_c[0];
}
