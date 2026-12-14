// 功能：实现 rtnl_link_vf_get：查询、读取或获取所需数据；调用 __errno_location、fprintf，使用字符串 "DBG<4>%20s:%-4u %s: New reference to SRIOV VF…"，根据条件分支处理，包含循环遍历。
// 名称：rtnl_link_vf_get
// 地址：0x3b394
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * rtnl_link_vf_get(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *param5;
  int iVar3;
  int iVar4;

  param5 = (undefined4 *)**(undefined4 **)(param_1 + 0x3c8);
  puVar1 = (undefined4 *)*param5;
  while( true ) {
    if (*(undefined4 **)(param_1 + 0x3c8) == param5) {
      return (void *)0x0;
    }
    if (param5[4] == param_2) break;
    param5 = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  }
  iVar3 = param5[2];
  param5[2] = iVar3 + 1;
  if (nl_debug < 4) {
    return param5;
  }
  piVar2 = __errno_location();
  iVar4 = *piVar2;
  fprintf(stderr,"DBG<4>%20s:%-4u %s: New reference to SRIOV VF object %p, total %i\n",
          "lib/route/link/sriov.c",0x32e,"rtnl_link_vf_get",param5,iVar3 + 1);
  *piVar2 = iVar4;
  return param5;
}
