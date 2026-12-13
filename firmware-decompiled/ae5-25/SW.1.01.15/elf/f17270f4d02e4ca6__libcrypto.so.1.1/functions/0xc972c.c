// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：EC_GROUP_get_curve_GF2m
// 地址：0xc972c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_GROUP_get_curve_GF2m(int *param_1)

{
  undefined4 uVar1;

  if (*(code **)(*param_1 + 0x1c) == (code *)0x0) {
    ERR_put_error(0x10,0x123,0x42,"crypto/ec/ec_lib.c",0x1b0);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000c96fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x1c))();
  return uVar1;
}
