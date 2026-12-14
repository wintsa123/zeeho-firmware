// 功能：在两个拆分后的 skb 之间分配并复制 TCP 时间戳选项，保持时间戳顺序语义。
// 名称：tcp_fragment_tstamp
// 地址：0xc06666e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_fragment_tstamp(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0xa0);
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x27) << 0x1f)) && ((*(byte *)(iVar2 + 1) & 0x43) == 0))
  {
    return;
  }
  if (-1 < *(int *)(iVar2 + 0x18) - *(int *)(param_2 + 0x18)) {
    iVar4 = *(int *)(param_2 + 0xa0);
    bVar1 = *(byte *)(iVar2 + 1);
    *(byte *)(iVar2 + 1) = bVar1 & 0xbc;
    *(byte *)(iVar4 + 1) = bVar1 & 0x43 | *(byte *)(iVar4 + 1);
    uVar3 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(iVar4 + 0x18) = uVar3;
    *(byte *)(param_2 + 0x27) = *(byte *)(param_2 + 0x27) & 0xfe | *(byte *)(param_1 + 0x27) & 1;
    *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) & 0xfe;
  }
  return;
}
