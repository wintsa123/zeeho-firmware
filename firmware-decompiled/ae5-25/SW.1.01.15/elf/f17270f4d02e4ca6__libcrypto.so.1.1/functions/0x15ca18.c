// 功能：功能未能确认；可见对 X509_check_purpose 的调用。
// 名称：FUN_0015ca18
// 地址：0x15ca18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0015ca18(undefined4 param_1,X509 *param_2,int param_3)

{
  undefined4 uVar1;

  X509_check_purpose(param_2,-1,0);
  if (param_3 << 0x1d < 0) {
    uVar1 = 3;
  }
  else if ((param_2[1].references & 0x2000U) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
