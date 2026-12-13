// 功能：功能未能确认；可见对 crypto_shash_setkey 的调用。
// 名称：drbg_kcapi_hmacsetkey
// 地址：0xc0510fbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void drbg_kcapi_hmacsetkey(int param_1,undefined4 param_2)

{
  undefined1 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 0x74) != 0)) {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x74) + 4);
  }
  crypto_shash_setkey(**(undefined4 **)(param_1 + 0x2c),param_2,uVar1);
  return;
}
