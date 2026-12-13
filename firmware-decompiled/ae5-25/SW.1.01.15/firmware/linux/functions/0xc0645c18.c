// 功能：功能未能确认；可见对 file_ns_capable、ns_capable 的调用。
// 名称：__netlink_ns_capable
// 地址：0xc0645c18
// 组件：Linux
// 反编译器：Ghidra 12.2

void __netlink_ns_capable(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x14) << 0x1c < 0) ||
     (iVar1 = file_ns_capable(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 0x184) + 0x10)),
     iVar1 != 0)) {
    ns_capable(param_2,param_3);
    return;
  }
  return;
}
