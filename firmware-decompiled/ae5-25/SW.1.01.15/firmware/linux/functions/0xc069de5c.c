// 功能：功能未能确认；可见对 __ipv6_ifa_notify、__local_bh_enable_ip 的调用。
// 名称：ipv6_ifa_notify
// 地址：0xc069de5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_ifa_notify(undefined4 param_1,int param_2)

{
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(*(int *)(param_2 + 100) + 0x7c) == 0) {
    __ipv6_ifa_notify();
  }
  __local_bh_enable_ip(0xc069de7a,0x200);
  return;
}
