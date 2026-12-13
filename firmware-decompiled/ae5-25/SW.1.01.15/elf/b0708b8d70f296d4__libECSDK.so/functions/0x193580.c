// 功能：功能未能确认；可见对 socketpair、__errno_location 的调用。
// 名称：socketPair
// 地址：0x193580
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::socketPair(int*) */

undefined4 CarbitECSDK::SockUtil::socketPair(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = socketpair(1,1,0,param_1);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    ecLog(1,4,"ERROR","[SockUtil]socketPair failed: %d",*piVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
