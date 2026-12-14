// 功能：DRBG 设置 HMAC 密钥：从安全强度配置读取密钥长度（无配置则为 0），调用内层 crypto_shash_setkey 更新 HMAC 密钥。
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
