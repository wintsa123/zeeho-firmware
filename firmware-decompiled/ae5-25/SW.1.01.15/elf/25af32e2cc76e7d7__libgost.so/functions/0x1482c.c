// 功能：通过过程链接表转发对 EC_GROUP_set_curve_name 的调用。
// 名称：EC_GROUP_set_curve_name
// 地址：0x1482c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_GROUP_set_curve_name(EC_GROUP *group,int nid)

{
  EC_GROUP_set_curve_name(group,nid);
  return;
}
