// 功能：离开指定 IPv6 地址对应的 solicited-node 组播组。
// 名称：addrconf_leave_solict
// 地址：0xc06a1df4
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_leave_solict(int *param_1)

{
  if ((*(uint *)(*param_1 + 0x140) & 0x88) == 0) {
    addrconf_leave_solict_part_0();
    return;
  }
  return;
}
