// 功能：启用 socket 时间戳位：在 sk_tsflags 对应字中置位，若此前未启用且协议需要则调用 net_enable_timestamp。
// 名称：sock_enable_timestamp
// 地址：0xc061a40c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_enable_timestamp(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char in_CY;

  uVar3 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (in_CY == '\0') {
    uVar3 = param_2;
  }
  iVar2 = (int)uVar3 >> 5;
  iVar4 = param_1 + 0x50;
  uVar3 = param_2 & 0x1f;
  if (-1 < (int)((*(uint *)(iVar4 + iVar2 * 4) >> uVar3) << 0x1f)) {
    if (-1 < (int)-param_2) {
      uVar3 = -(-param_2 & 0x1f);
    }
    uVar1 = *(uint *)(param_1 + 0x50);
    *(uint *)(iVar4 + iVar2 * 4) = *(uint *)(iVar4 + iVar2 * 4) | 1 << (uVar3 & 0xff);
    if ((1 < *(ushort *)(param_1 + 0x10)) && ((uVar1 & 0x10080) == 0)) {
      net_enable_timestamp();
      return;
    }
  }
  return;
}
