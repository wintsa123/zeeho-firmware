// 功能：实现 rtnl_link_get：查询、读取或获取所需数据；调用 nl_object_get，操作全局量 DAT_00071114，根据条件分支处理，包含循环遍历。
// 名称：rtnl_link_get
// 地址：0x2d7d0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_get(int *param_1,int param_2)

{
  int *piVar1;

  if ((undefined *)param_1[8] == &DAT_00071114) {
    for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
      if (piVar1[0xd] == param_2) {
        nl_object_get(piVar1 + -3);
        return (int)(piVar1 + -3);
      }
    }
  }
  return 0;
}
