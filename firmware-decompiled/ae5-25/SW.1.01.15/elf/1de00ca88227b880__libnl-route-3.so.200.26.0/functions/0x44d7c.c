// 功能：实现 rtnl_class_hfsc_set_usc：设置、写入或发送数据；调用 rtnl_tc_data_check，操作全局量 DAT_00072478，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_class_hfsc_set_usc
// 地址：0x44d7c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_class_hfsc_set_usc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_14 [2];

  iVar1 = rtnl_tc_data_check(param_1,&DAT_00072478,local_14);
  if (iVar1 != 0) {
    local_14[0] = 0;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *(undefined4 *)(iVar1 + 0x18) = *param_2;
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    *(undefined4 *)(iVar1 + 0x20) = uVar3;
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 4;
  }
  return local_14[0];
}
