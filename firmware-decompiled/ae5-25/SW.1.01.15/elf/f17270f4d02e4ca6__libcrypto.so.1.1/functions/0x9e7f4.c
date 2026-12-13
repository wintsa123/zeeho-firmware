// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：FUN_0009e7f4
// 地址：0x9e7f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e7f4(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = FUN_0009df60(param_1 + 1);
  }
  else {
    if (param_3 != 1) {
      ERR_put_error(0x2e,0x92,0x96,"crypto/cms/cms_sd.c",0xa5);
      return 0;
    }
    iVar1 = FUN_0009dfdc(param_1 + 1);
  }
  if (iVar1 == 0) {
    return 0;
  }
  *param_1 = param_3;
  return 1;
}
