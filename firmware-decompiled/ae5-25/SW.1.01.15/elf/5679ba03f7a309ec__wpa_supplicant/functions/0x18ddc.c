// 功能：通过过程链接表转发对 __cmsg_nxthdr 的调用。
// 名称：__cmsg_nxthdr
// 地址：0x18ddc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

cmsghdr * __cmsg_nxthdr(msghdr *__mhdr,cmsghdr *__cmsg)

{
  cmsghdr *pcVar1;

  pcVar1 = __cmsg_nxthdr(__mhdr,__cmsg);
  return pcVar1;
}
