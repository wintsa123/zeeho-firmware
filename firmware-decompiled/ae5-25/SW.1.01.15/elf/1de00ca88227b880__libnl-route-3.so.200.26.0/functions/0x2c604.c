// 功能：实现 rtnl_u32_set_flags：设置、写入或发送数据；调用 rtnl_tc_data、nl_data_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_u32_set_flags
// 地址：0x2c604
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_u32_set_flags(undefined4 param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;

  iVar1 = rtnl_tc_data();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x14);
    if (iVar2 == 0) {
      iVar2 = nl_data_alloc(0,0x10);
      *(int *)(iVar1 + 0x14) = iVar2;
    }
    pbVar3 = *(byte **)(iVar2 + 4);
    if (pbVar3 != (byte *)0x0) {
      *pbVar3 = *pbVar3 | param_2;
      *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 0x20;
      return 0;
    }
  }
  return 0xfffffffb;
}
