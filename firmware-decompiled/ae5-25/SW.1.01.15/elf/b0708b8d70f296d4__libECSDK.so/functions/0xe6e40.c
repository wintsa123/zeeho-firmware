// 功能：通过过程链接表转发对 EC_GROUP_get0_generator 的调用。
// 名称：EC_GROUP_get0_generator
// 地址：0xe6e40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_POINT * EC_GROUP_get0_generator(EC_GROUP *group)

{
  EC_POINT *pEVar1;

  pEVar1 = EC_GROUP_get0_generator(group);
  return pEVar1;
}
