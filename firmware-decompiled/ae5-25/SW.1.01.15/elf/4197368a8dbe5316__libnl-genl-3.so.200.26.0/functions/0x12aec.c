// 功能：实现 genl_handle_msg：解析输入并执行相应处理流程；调用 nlmsg_hdr、genlmsg_valid_hdr、nlmsg_get_src、FUN_0001282c，操作全局量 DAT_000242f8，根据条件分支处理，包含循环遍历。
// 名称：genl_handle_msg
// 地址：0x12aec
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 genl_handle_msg(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = nlmsg_hdr();
  iVar2 = genlmsg_valid_hdr(iVar1,0);
  if (iVar2 == 0) {
    return 0xfffffff9;
  }
  puVar4 = DAT_000242f8;
  if ((undefined4 **)DAT_000242f8 != &DAT_000242f8) {
    do {
      if ((uint)*(ushort *)(iVar1 + 4) == puVar4[-5]) {
        uVar3 = nlmsg_get_src(param_1);
        uVar3 = FUN_0001282c(uVar3,iVar1,puVar4 + -6,0,param_2);
        return uVar3;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_000242f8);
  }
  return 0xffffffea;
}
