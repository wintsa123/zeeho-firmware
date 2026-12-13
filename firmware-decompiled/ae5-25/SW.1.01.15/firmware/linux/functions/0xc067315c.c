// 功能：功能未能确认；可见对 datagram_poll、first_packet_length 的调用。
// 名称：udp_poll
// 地址：0xc067315c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint udp_poll(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = datagram_poll();
  if (((((int)(uVar1 << 0x19) < 0) && (-1 < *(int *)(param_1 + 0x1c) << 0x14)) &&
      (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0x14) + 0x17e) << 0x1f))) &&
     (iVar2 = first_packet_length(), iVar2 == -1)) {
    uVar1 = uVar1 & 0xffffffbe;
  }
  return uVar1;
}
