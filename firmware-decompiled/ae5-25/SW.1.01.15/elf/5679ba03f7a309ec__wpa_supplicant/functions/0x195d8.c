// 功能：通过过程链接表转发对 if_nametoindex 的调用。
// 名称：if_nametoindex
// 地址：0x195d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint if_nametoindex(char *__ifname)

{
  uint uVar1;

  uVar1 = if_nametoindex(__ifname);
  return uVar1;
}
