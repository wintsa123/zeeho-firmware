// 功能：功能未能确认；可见对 EC_GROUP_free、EC_GROUP_dup 的调用。
// 名称：EC_KEY_set_group
// 地址：0x1c8bb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_set_group(EC_KEY *key,EC_GROUP *group)

{
  EC_GROUP *pEVar1;

  if (*(EC_GROUP **)(key + 4) != (EC_GROUP *)0x0) {
    EC_GROUP_free(*(EC_GROUP **)(key + 4));
  }
  pEVar1 = EC_GROUP_dup(group);
  *(EC_GROUP **)(key + 4) = pEVar1;
  return (uint)(pEVar1 != (EC_GROUP *)0x0);
}
