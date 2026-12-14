// 功能：实现 rtnl_class_hfsc_set_fsc：设置、写入或发送数据；调用 rtnl_tc_data_check，操作全局量 DAT_00072478，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_class_hfsc_set_fsc
// 地址：0x44cfc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_class_hfsc_set_fsc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_14;

  iVar1 = rtnl_tc_data_check(param_1,&DAT_00072478,&local_14);
  if (iVar1 != 0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    local_14 = 0;
    *(undefined4 *)(iVar1 + 0xc) = *param_2;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    *(undefined4 *)(iVar1 + 0x14) = uVar3;
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 2;
  }
  return local_14;
}
