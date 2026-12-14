// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_ematch_data、nlmsg_append，根据条件分支处理。
// 名称：FUN_0002b9a0
// 地址：0x2b9a0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002b9a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = rtnl_ematch_data();
  iVar2 = nlmsg_append(param_2,iVar1,0x18,0);
  if (iVar2 < 0) {
    return;
  }
  nlmsg_append(param_2,*(undefined4 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x14),0);
  return;
}
