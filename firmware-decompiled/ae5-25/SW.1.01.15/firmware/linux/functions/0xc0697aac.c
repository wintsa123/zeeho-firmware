// 功能：判断 IPv6 套接字是否接受报文携带的扩展选项：比较接收选项缓存与 skb 标志/掩码。
// 名称：ipv6_opt_accepted
// 地址：0xc0697aac
// 组件：Linux
// 反编译器：Ghidra 12.2

byte ipv6_opt_accepted(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;

  iVar2 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar2 = *(int *)(param_1 + 0x1c8);
  }
  bVar1 = 0;
  if (*(short *)(iVar2 + 0x3c) != 0) {
    if (((((int)((uint)*(ushort *)(param_3 + 0x10) << 0x1a) < 0) &&
         ((*(byte *)(iVar2 + 0x3c) & 0xc0) != 0)) ||
        (((*(uint *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) & 0xffffff0f) !=
          0 && ((int)((uint)*(byte *)(iVar2 + 0x3d) << 0x1d) < 0)))) ||
       ((*(short *)(param_3 + 8) != 0 && ((*(byte *)(iVar2 + 0x3c) & 3) != 0)))) {
      return 1;
    }
    if (((*(short *)(param_3 + 10) != 0) || (bVar1 = 0, *(short *)(param_3 + 6) != 0)) &&
       (bVar1 = *(byte *)(iVar2 + 0x3d) & 3, (*(byte *)(iVar2 + 0x3d) & 3) != 0)) {
      bVar1 = 1;
    }
  }
  return bVar1;
}
