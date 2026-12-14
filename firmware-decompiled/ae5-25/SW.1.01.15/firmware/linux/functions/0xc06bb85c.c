// 功能：传输模式xfrm处理完成后调用ip6_rcv_finish完成IPv6接收。
// 名称：xfrm6_transport_finish
// 地址：0xc06bb85c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_transport_finish(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined1 *)
   (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x26) + (uint)*(ushort *)(param_1 + 0x98)
   ) = *(undefined1 *)(param_1 + 0x3b);
  *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 4) =
       (ushort)((*(uint *)(param_1 + 0x54) & 0xff) << 8) |
       (ushort)(*(uint *)(param_1 + 0x54) >> 8) & 0xff;
  iVar1 = *(int *)(param_1 + 0xa8);
  iVar2 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  *(int *)(param_1 + 0xa8) = iVar2;
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + (iVar1 - iVar2);
  ip6_rcv_finish(&DAT_c082e2c8,0);
  return 0xffffffff;
}
