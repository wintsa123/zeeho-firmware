// 功能：通过过程链接表转发对 EC_POINT_is_at_infinity 的调用。
// 名称：EC_POINT_is_at_infinity
// 地址：0xe08e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_is_at_infinity(EC_GROUP *group,EC_POINT *p)

{
  int iVar1;

  iVar1 = EC_POINT_is_at_infinity(group,p);
  return iVar1;
}
