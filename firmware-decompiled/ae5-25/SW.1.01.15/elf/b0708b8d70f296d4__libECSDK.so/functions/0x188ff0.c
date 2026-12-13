// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：x_Hash
// 地址：0x188ff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::x_Hash(char const*, int) */

undefined4 ECSDK_MARKUP::x_Hash(char *param_1,int param_2)

{
  undefined4 extraout_r1;
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(byte)*param_1;
  if (uVar2 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + uVar2;
    param_1 = param_1 + 1;
    uVar2 = (uint)(byte)*param_1;
  } while (uVar2 != 0);
  __aeabi_uidivmod(iVar1);
  return extraout_r1;
}
