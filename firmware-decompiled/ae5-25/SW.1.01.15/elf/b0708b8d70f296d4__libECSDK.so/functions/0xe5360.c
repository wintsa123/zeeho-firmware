// 功能：通过过程链接表转发对 EC_GROUP_method_of 的调用。
// 名称：EC_GROUP_method_of
// 地址：0xe5360
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_METHOD * EC_GROUP_method_of(EC_GROUP *group)

{
  EC_METHOD *pEVar1;

  pEVar1 = EC_GROUP_method_of(group);
  return pEVar1;
}
