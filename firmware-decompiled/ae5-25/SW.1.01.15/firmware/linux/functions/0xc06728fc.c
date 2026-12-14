// 功能：UDP ioctl：SIOCGSTAMP 把套接字接收时间戳拷回用户；SIOCINQ/FIONREAD 调用 first_packet_length 取得首包长度并把负值截为 0 后回写。
// 名称：udp_ioctl
// 地址：0xc06728fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_ioctl(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_88 [128];

  if (param_2 == 0x5411) {
    __put_user_4(param_3,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8) + -1,
                 *(int *)(param_1 + 200) + -1);
    return;
  }
  if (param_2 == 0x541b) {
    uVar1 = first_packet_length(param_1);
    __put_user_4(param_3,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8) + -1,
                 uVar1 & ~((int)uVar1 >> 0x1f));
  }
  return;
}
