// 功能：功能未能确认；可见对 genlmsg_len 的调用。
// 名称：genlmsg_user_datalen
// 地址：0x126c0
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genlmsg_user_datalen(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = genlmsg_len();
  return iVar1 - (param_2 + 3U & 0xfffffffc);
}
