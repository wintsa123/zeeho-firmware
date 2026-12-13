// 功能：通过过程链接表转发对 EC_POINT_new 的调用。
// 名称：EC_POINT_new
// 地址：0xe5fa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_POINT * EC_POINT_new(EC_GROUP *group)

{
  EC_POINT *pEVar1;

  pEVar1 = EC_POINT_new(group);
  return pEVar1;
}
