// 功能：实现 nla_put_u16：设置、写入或发送数据；调用 nla_put。
// 名称：nla_put_u16
// 地址：0x1792c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_put_u16(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 local_a;

  local_a = param_3;
  nla_put(param_1,param_2,2,&local_a);
  return;
}
