// 功能：功能未能确认；可见对 __put_user_4、first_packet_length 的调用。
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
