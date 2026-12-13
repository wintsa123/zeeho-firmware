// 功能：功能未能确认；可见对 genlmsg_valid_hdr、nlmsg_data 的调用。
// 名称：genlmsg_validate
// 地址：0x1279c
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
genlmsg_validate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = genlmsg_valid_hdr();
  if (iVar1 == 0) {
    return 0xffffffeb;
  }
  uVar2 = nlmsg_data(param_1);
  uVar3 = genlmsg_attrdata(uVar2,param_2);
  uVar2 = genlmsg_attrlen(uVar2,param_2);
  uVar2 = nla_validate(uVar3,uVar2,param_3,param_4);
  return uVar2;
}
