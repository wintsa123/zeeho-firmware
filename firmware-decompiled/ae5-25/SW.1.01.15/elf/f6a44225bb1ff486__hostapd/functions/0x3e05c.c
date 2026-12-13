// 功能：将调用转发给外部函数 if_nametoindex。
// 名称：if_nametoindex
// 地址：0x3e05c
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint if_nametoindex(char *__ifname)

{
  uint uVar1;

  uVar1 = if_nametoindex(__ifname);
  return uVar1;
}
