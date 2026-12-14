// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "Usage: nw_utils [options] [value] Options: -…"，并访问全局量 LAB_000107b8。
// 名称：FUN_00010a7c
// 地址：0x10a7c
// 组件：nw_utils
// 反编译器：Ghidra 12.2

void FUN_00010a7c(void)

{
  (*(code *)&LAB_000107b8)
            ("Usage: nw_utils [options] [value]\nOptions:\n\n--sip4 xxx yyy\n    Set IPv4 address.\n    xxx: Net device name,(ifName, Such as wlan0).\n    yyy: IP address, Format example: 192.168.0.1\n--gip4 xxx\n    Get IPv4 address.\n    xxx: Net device name,(ifName, Such as wlan0).\n--gip6 xxx\n    Get IPv6 address.\n    xxx: Net device name,(ifName, Such as wlan0).\n\n"
             ,stderr);
  return;
}
