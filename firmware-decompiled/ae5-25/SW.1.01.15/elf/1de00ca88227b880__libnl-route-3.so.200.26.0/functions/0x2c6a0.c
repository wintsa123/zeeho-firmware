// 功能：实现 rtnl_u32_add_mark：设置、写入或发送数据；调用 rtnl_tc_data、nl_data_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_u32_add_mark
// 地址：0x2c6a0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_u32_add_mark(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;

  iVar1 = rtnl_tc_data();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x18);
    if (iVar2 == 0) {
      iVar2 = nl_data_alloc(0,0xc);
      *(int *)(iVar1 + 0x18) = iVar2;
    }
    puVar4 = *(undefined4 **)(iVar2 + 4);
    if (puVar4 != (undefined4 *)0x0) {
      uVar3 = *(uint *)(iVar1 + 0x34);
      *puVar4 = param_2;
      puVar4[1] = param_3;
      *(uint *)(iVar1 + 0x34) = uVar3 | 0x200;
      return 0;
    }
  }
  return 0xfffffffb;
}
