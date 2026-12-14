// 功能：实现 nl_msg_parse：解析输入并执行相应处理流程；调用 nlmsg_get_proto、nlmsg_hdr、nl_cache_ops_associate_safe、nl_cache_parse、nl_cache_ops_put，根据条件分支处理，返回处理结果。
// 名称：nl_msg_parse
// 地址：0x1c2d8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_msg_parse(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = 0x1b23d;
  local_1c = (undefined4 *)0x0;
  local_18 = param_2;
  uStack_14 = param_3;
  uVar1 = nlmsg_get_proto();
  iVar2 = nlmsg_hdr(param_1);
  iVar2 = nl_cache_ops_associate_safe(uVar1,*(undefined2 *)(iVar2 + 4));
  if (iVar2 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    local_1c = &local_18;
    uVar1 = nlmsg_hdr(param_1);
    uVar1 = nl_cache_parse(iVar2,0,uVar1,&local_20);
    nl_cache_ops_put(iVar2);
  }
  return uVar1;
}
