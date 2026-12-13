// 功能：通过过程链接表转发对 EC_GROUP_new_by_curve_name 的调用。
// 名称：EC_GROUP_new_by_curve_name
// 地址：0xe528c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_GROUP * EC_GROUP_new_by_curve_name(int nid)

{
  EC_GROUP *pEVar1;

  pEVar1 = EC_GROUP_new_by_curve_name(nid);
  return pEVar1;
}
