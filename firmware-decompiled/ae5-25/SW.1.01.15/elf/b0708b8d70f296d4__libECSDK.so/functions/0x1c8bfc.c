// 功能：功能未能确认；可见对 EC_POINT_free、EC_POINT_dup 的调用。
// 名称：EC_KEY_set_public_key
// 地址：0x1c8bfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_set_public_key(EC_KEY *key,EC_POINT *pub)

{
  EC_POINT *pEVar1;

  if (*(EC_POINT **)(key + 8) != (EC_POINT *)0x0) {
    EC_POINT_free(*(EC_POINT **)(key + 8));
  }
  pEVar1 = EC_POINT_dup(pub,*(EC_GROUP **)(key + 4));
  *(EC_POINT **)(key + 8) = pEVar1;
  return (uint)(pEVar1 != (EC_POINT *)0x0);
}
