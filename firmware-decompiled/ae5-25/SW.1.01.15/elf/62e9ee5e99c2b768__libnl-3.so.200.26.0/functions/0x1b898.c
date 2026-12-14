// 功能：实现 nlmsg_validate：检查条件或比较数据并返回判断结果；调用 nlmsg_valid_hdr、nlmsg_attrdata、nlmsg_attrlen、nla_ok、FUN_00017328，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：nlmsg_validate
// 地址：0x1b898
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_validate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;

  iVar2 = nlmsg_valid_hdr();
  if (iVar2 == 0) {
    return -0x15;
  }
  uVar3 = nlmsg_attrdata(param_1,param_2);
  uStack_1c = nlmsg_attrlen(param_1,param_2);
  while( true ) {
    iVar1 = nla_ok(uVar3,uStack_1c);
    iVar2 = 0;
    if ((iVar1 == 0) || (iVar2 = FUN_00017328(uVar3,param_3,param_4), iVar2 < 0)) break;
    uVar3 = nla_next(uVar3,&uStack_1c);
  }
  return iVar2;
}
