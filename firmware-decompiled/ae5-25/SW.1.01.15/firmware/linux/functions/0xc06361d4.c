// 功能：功能未能确认；可见对 rtmsg_ifinfo_part_0 的调用。
// 名称：rtmsg_ifinfo
// 地址：0xc06361d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtmsg_ifinfo(undefined4 param_1,int param_2)

{
  if (*(char *)(param_2 + 0x2b0) == '\x01') {
    rtmsg_ifinfo_part_0();
    return;
  }
  return;
}
