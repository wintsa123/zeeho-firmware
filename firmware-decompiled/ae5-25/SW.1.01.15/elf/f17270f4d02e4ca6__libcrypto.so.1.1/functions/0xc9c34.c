// 功能：实现 EC_POINT_dup：处理相关业务逻辑；调用 EC_POINT_new、EC_POINT_copy、EC_POINT_free，根据条件分支处理，返回处理结果。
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
