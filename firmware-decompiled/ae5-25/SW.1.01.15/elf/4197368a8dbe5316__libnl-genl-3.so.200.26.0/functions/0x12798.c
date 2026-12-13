// 功能：将调用转交给 genlmsg_user_data，不传入参数。
// 名称：genlmsg_attrdata
// 地址：0x12798
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void genlmsg_attrdata(void)

{
  genlmsg_user_data();
  return;
}
