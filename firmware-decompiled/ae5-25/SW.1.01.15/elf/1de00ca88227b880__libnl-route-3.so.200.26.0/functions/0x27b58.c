// 功能：实现 rtnl_skbedit_get_mark：查询、读取或获取所需数据；调用 rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_skbedit_get_mark
// 地址：0x27b58
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_skbedit_get_mark(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (*(int *)(iVar1 + 0x14) << 0x1d < 0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x18);
    return 0;
  }
  return 0xfffffff3;
}
