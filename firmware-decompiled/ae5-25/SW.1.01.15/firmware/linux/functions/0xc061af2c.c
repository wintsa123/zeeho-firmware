// 功能：功能未能确认。
// 名称：skb_zerocopy_headlen
// 地址：0xc061af2c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint skb_zerocopy_headlen(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0x54);
  if ((*(byte *)(param_1 + 0x62) & 0x20) == 0) {
    pbVar1 = *(byte **)(param_1 + 0xa0);
    uVar3 = uVar2 - *(int *)(param_1 + 0x58);
  }
  else {
    uVar3 = uVar2 - *(int *)(param_1 + 0x58);
    pbVar1 = *(byte **)(param_1 + 0xa0);
    if ((0x3f < uVar3) && (*pbVar1 < 0x11)) {
      uVar3 = 0;
    }
  }
  if (*(int *)(pbVar1 + 8) == 0) {
    uVar2 = uVar3;
  }
  return uVar2;
}
