// 功能：rtmsg_ifinfo 的入口：转发参数到 rtmsg_ifinfo_part_0 发送接口变更 netlink 通知。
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
