// 功能：功能未能确认；可见对 nla_total_size、nla_attr_size 的调用。
// 名称：nla_padlen
// 地址：0x17300
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nla_padlen(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = nla_total_size();
  iVar2 = nla_attr_size(param_1);
  return iVar1 - iVar2;
}
