// 功能：功能未能确认；可见对 nlmsg_total_size、nlmsg_size 的调用。
// 名称：nlmsg_padlen
// 地址：0x1b794
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_padlen(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = nlmsg_total_size();
  iVar2 = nlmsg_size(param_1);
  return iVar1 - iVar2;
}
