// 功能：实现 nla_put_s32：设置、写入或发送数据；调用 nla_put。
// 名称：nla_put_s32
// 地址：0x17950
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_put_s32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c [2];

  local_c[0] = param_3;
  nla_put(param_1,param_2,4,local_c);
  return;
}
