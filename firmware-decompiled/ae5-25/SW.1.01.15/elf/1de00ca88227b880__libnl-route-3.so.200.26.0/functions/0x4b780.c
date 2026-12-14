// 功能：实现 rtnl_rule_set_protocol：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffff7fff、0x8000，返回处理结果。
// 名称：rtnl_rule_set_protocol
// 地址：0x4b780
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_rule_set_protocol(int param_1,int param_2)

{
  *(char *)(param_1 + 0x2c) = (char)param_2;
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffff7fff;
    *(undefined4 *)(param_1 + 0x24) = 0;
    return 0;
  }
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x8000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return 0;
}
