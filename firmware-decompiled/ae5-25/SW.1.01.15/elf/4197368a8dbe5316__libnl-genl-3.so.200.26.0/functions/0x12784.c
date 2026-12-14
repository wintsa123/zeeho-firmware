// 功能：实现 genlmsg_user_data：处理相关业务逻辑；调用 genlmsg_user_hdr，读写参数对象字段，返回处理结果。
// 名称：genlmsg_user_data
// 地址：0x12784
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genlmsg_user_data(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = genlmsg_user_hdr();
  return iVar1 + (param_2 + 3U & 0xfffffffc);
}
