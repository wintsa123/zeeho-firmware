// 功能：功能未能确认；可见对 nlmsg_valid_hdr、nlmsg_data 的调用。
// 名称：genlmsg_valid_hdr
// 地址：0x12694
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool genlmsg_valid_hdr(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = nlmsg_valid_hdr(param_1,4,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return false;
  }
  nlmsg_data(param_1);
  uVar2 = genlmsg_len();
  return (param_2 + 3U & 0xfffffffc) <= uVar2;
}
