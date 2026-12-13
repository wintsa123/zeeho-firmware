// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：OSSL_STORE_expect
// 地址：0x1500a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_expect(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1[7] != 0) {
    ERR_put_error(0x2c,0x82,0x75,"crypto/store/store_lib.c",0x8b);
    return 0;
  }
  param_1[6] = param_2;
  if (*(code **)(*param_1 + 0x10) == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x001500b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1[1]);
  return uVar1;
}
