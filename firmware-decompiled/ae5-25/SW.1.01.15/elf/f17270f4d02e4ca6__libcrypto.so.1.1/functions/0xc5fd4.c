// 功能：功能未能确认；可见对 EC_KEY_get0_group、EC_KEY_get0_public_key 的调用。
// 名称：FUN_000c5fd4
// 地址：0xc5fd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c5fd4(int param_1,int param_2)

{
  EC_GROUP *group;
  EC_POINT *a;
  EC_POINT *b;
  int iVar1;

  group = EC_KEY_get0_group(*(EC_KEY **)(param_2 + 0x18));
  a = EC_KEY_get0_public_key(*(EC_KEY **)(param_1 + 0x18));
  b = EC_KEY_get0_public_key(*(EC_KEY **)(param_2 + 0x18));
  if (b != (EC_POINT *)0x0 && (group != (EC_GROUP *)0x0 && a != (EC_POINT *)0x0)) {
    iVar1 = EC_POINT_cmp(group,a,b,(BN_CTX *)0x0);
    if (iVar1 == 0) {
      return 1;
    }
    if (iVar1 == 1) {
      return 0;
    }
  }
  return 0xfffffffe;
}
