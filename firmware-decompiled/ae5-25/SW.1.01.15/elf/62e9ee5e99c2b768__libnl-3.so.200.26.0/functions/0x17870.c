// 功能：实现 nla_put_data：设置、写入或发送数据；调用 nl_data_get_size、nl_data_get、nla_put。
// 名称：nla_put_data
// 地址：0x17870
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_put_data(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = nl_data_get_size(param_3);
  uVar2 = nl_data_get(param_3);
  nla_put(param_1,param_2,uVar1,uVar2);
  return;
}
