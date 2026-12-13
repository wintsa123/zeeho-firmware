// 功能：功能未能确认。
// 名称：skb_gso_transport_seglen
// 地址：0xc061b254
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_gso_transport_seglen(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xa0);
  if ((int)((uint)*(byte *)(param_1 + 0x66) << 0x1f) < 0) {
    iVar2 = (uint)*(ushort *)(param_1 + 0x8e) - (uint)*(ushort *)(param_1 + 0x96);
    if ((*(ushort *)(iVar1 + 6) & 0x21) != 0) {
      iVar2 = iVar2 + (uint)(*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x8e)
                                      + 0xc) >> 4) * 4;
    }
    return (uint)*(ushort *)(iVar1 + 2) + iVar2;
  }
  if ((*(ushort *)(iVar1 + 6) & 0x21) == 0) {
    if ((*(ushort *)(iVar1 + 6) & 0x8000) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0xc;
    }
  }
  else {
    iVar2 = (uint)(*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 0xc) >>
                  4) << 2;
  }
  return (uint)*(ushort *)(iVar1 + 2) + iVar2;
}
