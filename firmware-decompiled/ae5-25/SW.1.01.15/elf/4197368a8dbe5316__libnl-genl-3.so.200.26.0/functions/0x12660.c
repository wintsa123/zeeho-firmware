// 功能：实现 genl_send_simple：设置、写入或发送数据；调用 nl_send_simple。
// 名称：genl_send_simple
// 地址：0x12660
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void genl_send_simple(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                     undefined4 param_5)

{
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_12;

  local_12 = 0;
  local_14 = param_3;
  local_13 = param_4;
  nl_send_simple(param_1,param_2,param_5,&local_14,4);
  return;
}
