// 功能：功能未能确认；可见对 EC_GROUP_new、EC_GROUP_copy 的调用。
// 名称：EC_GROUP_dup
// 地址：0xc9b28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_GROUP * EC_GROUP_dup(EC_GROUP *src)

{
  EC_GROUP *dst;
  int iVar1;

  if ((src == (EC_GROUP *)0x0) || (dst = EC_GROUP_new(*(EC_METHOD **)src), dst == (EC_GROUP *)0x0))
  {
    return (EC_GROUP *)0x0;
  }
  iVar1 = EC_GROUP_copy(dst,src);
  if (iVar1 == 0) {
    EC_GROUP_free(dst);
    dst = (EC_GROUP *)0x0;
  }
  return dst;
}
