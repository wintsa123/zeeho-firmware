// 功能：实现 rtnl_rule_get_dport：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x40000、0xfffffff9，返回处理结果。
// 名称：rtnl_rule_get_dport
// 地址：0x4b8d0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_rule_get_dport(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x40000) == 0) {
    uVar1 = 0xfffffff9;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined2 *)(param_1 + 0x78);
    *param_3 = *(undefined2 *)(param_1 + 0x7a);
  }
  return uVar1;
}
