// 功能：通过过程链接表转发对 EC_GROUP_dup 的调用。
// 名称：EC_GROUP_dup
// 地址：0xe0fc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_GROUP * EC_GROUP_dup(EC_GROUP *src)

{
  EC_GROUP *pEVar1;

  pEVar1 = EC_GROUP_dup(src);
  return pEVar1;
}
