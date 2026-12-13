// 功能：功能未能确认；可见对 ping 的调用。
// 名称：ping
// 地址：0xebf70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::ping(char const*, unsigned int) */

undefined4 CarbitECSDK::ECSDKImp::ping(char *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = ::ping(param_2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
