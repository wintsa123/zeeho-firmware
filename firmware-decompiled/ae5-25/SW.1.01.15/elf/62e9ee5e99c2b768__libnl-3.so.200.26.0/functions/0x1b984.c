// 功能：功能未能确认；可见对 nlmsg_total_size 的调用。
// 名称：nlmsg_set_default_size
// 地址：0x1b984
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nlmsg_set_default_size(uint param_1)

{
  uint uVar1;

  uVar1 = nlmsg_total_size(0);
  if (param_1 < uVar1) {
    param_1 = nlmsg_total_size(0);
  }
  DAT_00035404 = param_1;
  return;
}
