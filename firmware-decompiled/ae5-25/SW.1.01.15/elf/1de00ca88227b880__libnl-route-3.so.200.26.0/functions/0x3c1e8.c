// 功能：功能未能确认；可见对 rtnl_link_get_name、nl_dump 的调用。
// 名称：FUN_0003c1e8
// 地址：0x3c1e8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0003c1e8(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x37c);
  iVar1 = rtnl_link_get_name(iVar3);
  nl_dump(param_2,"      peer ");
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar3 + 0x40);
    pcVar2 = "%u\n";
  }
  else {
    pcVar2 = "%s\n";
  }
  nl_dump_line(param_2,pcVar2,iVar1);
  return;
}
