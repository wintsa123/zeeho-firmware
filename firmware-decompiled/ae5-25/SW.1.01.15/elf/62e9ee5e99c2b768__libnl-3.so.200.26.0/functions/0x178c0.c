// 功能：实现 nla_put_s8：设置、写入或发送数据；调用 nla_put。
// 名称：nla_put_s8
// 地址：0x178c0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_put_s8(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_9;

  local_9 = param_3;
  nla_put(param_1,param_2,1,&local_9);
  return;
}
