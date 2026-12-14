// 功能：实现 rtnl_tc_set_kind：设置、写入或发送数据；调用 strlen、strncpy、rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_tc_set_kind
// 地址：0x4c140
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_tc_set_kind(int param_1,char *param_2)

{
  size_t sVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = *(uint *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  if ((uVar2 & 8) != 0) {
    return 0xfffffffa;
  }
  if ((param_2 == (char *)0x0) || (sVar1 = strlen(param_2), 0x1f < sVar1)) {
    return 0xfffffff9;
  }
  strncpy((char *)(param_1 + 0x4c),param_2,0x20);
  *(undefined1 *)(param_1 + 0x6b) = 0;
  *(uint *)(param_1 + 0x20) = uVar2 | 8;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  rtnl_tc_data(param_1);
  return 0;
}
