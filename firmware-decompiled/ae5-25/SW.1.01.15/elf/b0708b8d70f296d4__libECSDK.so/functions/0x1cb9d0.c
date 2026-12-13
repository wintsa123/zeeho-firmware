// 功能：功能未能确认；可见对 RSA_new、RSA_free 的调用。
// 名称：FUN_001cb9d0
// 地址：0x1cb9d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cb9d0(int param_1,undefined4 *param_2)

{
  RSA *pRVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    pRVar1 = RSA_new();
    *param_2 = pRVar1;
    if (pRVar1 == (RSA *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
    return uVar2;
  }
  if (param_1 == 2) {
    RSA_free((RSA *)*param_2);
    *param_2 = 0;
    return 2;
  }
  return 1;
}
