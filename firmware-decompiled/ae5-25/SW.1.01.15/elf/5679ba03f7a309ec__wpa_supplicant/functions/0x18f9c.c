// 功能：通过过程链接表转发对 EC_POINT_is_at_infinity 的调用。
// 名称：EC_POINT_is_at_infinity
// 地址：0x18f9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_POINT_is_at_infinity(EC_GROUP *group,EC_POINT *p)

{
  int iVar1;

  iVar1 = EC_POINT_is_at_infinity(group,p);
  return iVar1;
}
