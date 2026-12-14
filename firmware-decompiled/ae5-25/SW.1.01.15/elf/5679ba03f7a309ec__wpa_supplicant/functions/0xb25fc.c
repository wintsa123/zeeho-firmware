// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0_EC_KEY、EC_KEY_get0_group、EC_GROUP_get_curve_name、FUN_000204c8、curve，使用字符串 "OpenSSL: Unsupported curve (nid=%d) in EC key"，根据条件分支处理，返回处理结果。
// 名称：FUN_000b25fc
// 地址：0xb25fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b25fc(void)

{
  EC_KEY *key;
  EC_GROUP *group;
  int iVar1;
  undefined4 in_r3;
  undefined4 uVar2;

  key = (EC_KEY *)EVP_PKEY_get0_EC_KEY();
  if ((key != (EC_KEY *)0x0) && (group = EC_KEY_get0_group(key), group != (EC_GROUP *)0x0)) {
    iVar1 = EC_GROUP_get_curve_name(group);
    if (iVar1 == 0x39f) {
      return 0x1c;
    }
    if (iVar1 < 0x3a0) {
      if (iVar1 == 0x2cb) {
        return 0x14;
      }
      if (iVar1 == 0x2cc) {
        return 0x15;
      }
      uVar2 = 0x19f;
      if (iVar1 == 0x19f) {
        return 0x13;
      }
    }
    else {
      if (iVar1 == 0x3a3) {
        return 0x1d;
      }
      uVar2 = 0x3a5;
      if (iVar1 == 0x3a5) {
        return 0x1e;
      }
    }
    FUN_000204c8(5,"OpenSSL: Unsupported curve (nid=%d) in EC key",iVar1,uVar2,in_r3);
  }
  return 0xffffffff;
}
