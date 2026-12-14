// 功能：实现 __cmsg_nxthdr：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffffffc，返回处理结果。
// 名称：__cmsg_nxthdr
// 地址：0x41e09724
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

cmsghdr * __cmsg_nxthdr(msghdr *__mhdr,cmsghdr *__cmsg)

{
  cmsghdr *pcVar1;
  cmsghdr *pcVar2;
  uint uVar3;

  if (__cmsg->cmsg_len < 0xc) {
    return (cmsghdr *)0x0;
  }
  uVar3 = __cmsg->cmsg_len + 3 & 0xfffffffc;
  pcVar1 = (cmsghdr *)((int)&__cmsg->cmsg_len + uVar3);
  pcVar2 = (cmsghdr *)((int)__mhdr->msg_control + __mhdr->msg_controllen);
  if (pcVar2 < pcVar1 + 1) {
    pcVar1 = (cmsghdr *)0x0;
  }
  else if (pcVar2 < (cmsghdr *)
                    ((int)&pcVar1->cmsg_len +
                    (*(int *)((int)&__cmsg->cmsg_len + uVar3) + 3U & 0xfffffffc))) {
    pcVar1 = (cmsghdr *)0x0;
  }
  return pcVar1;
}
