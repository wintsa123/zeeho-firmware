// 功能：功能未能确认；可见对 nlmsg_data 的调用。
// 名称：nlmsg_attrdata
// 地址：0x1b7c0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_attrdata(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = nlmsg_data();
  return iVar1 + (param_2 + 3U & 0xfffffffc);
}
