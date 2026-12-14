// 功能：实现 rtnl_class_hfsc_get_rsc：查询、读取或获取所需数据；调用 rtnl_tc_data_check，操作全局量 DAT_00072478，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_class_hfsc_get_rsc
// 地址：0x44c44
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_class_hfsc_get_rsc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_c;

  local_c = 0xfffffff6;
  puVar1 = (undefined4 *)rtnl_tc_data_check(param_1,&DAT_00072478,&local_c);
  if ((puVar1 == (undefined4 *)0x0) || (-1 < (int)(puVar1[9] << 0x1f))) {
    return local_c;
  }
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *param_2 = *puVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  return 0;
}
