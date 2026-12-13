// 功能：功能未能确认；可见对 EC_POINT_new、EC_POINT_copy 的调用。
// 名称：EC_POINT_dup
// 地址：0xc9c34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_POINT * EC_POINT_dup(EC_POINT *src,EC_GROUP *group)

{
  EC_POINT *dst;
  int iVar1;

  if ((src == (EC_POINT *)0x0) || (dst = EC_POINT_new(group), dst == (EC_POINT *)0x0)) {
    return (EC_POINT *)0x0;
  }
  iVar1 = EC_POINT_copy(dst,src);
  if (iVar1 == 0) {
    EC_POINT_free(dst);
    dst = (EC_POINT *)0x0;
  }
  return dst;
}
