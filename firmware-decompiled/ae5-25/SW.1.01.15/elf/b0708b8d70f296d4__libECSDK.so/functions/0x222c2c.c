// 功能：功能未能确认；可见对 CRYPTO_cfb128_8_encrypt 的调用。
// 名称：FUN_00222c2c
// 地址：0x222c2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00222c2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CRYPTO_cfb128_8_encrypt
            (param_3,param_2,param_4,*(int *)(param_1 + 0x60),param_1 + 0x20,param_1 + 0x50,
             *(undefined4 *)(param_1 + 8),*(undefined4 *)(*(int *)(param_1 + 0x60) + 0xf8));
  return 1;
}
