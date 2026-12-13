// 功能：通过过程链接表转发对 EC_GROUP_get_curve_name 的调用。
// 名称：EC_GROUP_get_curve_name
// 地址：0x2f03e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_GROUP_get_curve_name(EC_GROUP *group)

{
  int iVar1;

  iVar1 = EC_GROUP_get_curve_name(group);
  return iVar1;
}
