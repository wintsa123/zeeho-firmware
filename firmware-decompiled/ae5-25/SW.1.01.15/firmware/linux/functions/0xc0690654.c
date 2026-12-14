// 功能：解析入站报文中的 SPI：用 __pskb_pull_tail 确保线性头，取出 SPI 与序列号并推进 skb。
// 名称：xfrm_parse_spi
// 地址：0xc0690654
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_parse_spi(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (param_2 == 0x33) {
    uVar3 = 0xc;
    iVar4 = 8;
    iVar6 = 4;
  }
  else {
    if (param_2 == 0x6c) {
      uVar3 = *(uint *)(param_1 + 0x54);
      if (uVar3 - *(int *)(param_1 + 0x58) < 4) {
        if (uVar3 < 4) {
          return 0xffffffea;
        }
        iVar4 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 4) - uVar3);
        if (iVar4 == 0) {
          return 0xffffffea;
        }
      }
      uVar1 = *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 2);
      *param_3 = (uint)(uVar1 >> 8) << 0x18 | (uVar1 & 0xff) << 0x10;
      *param_4 = 0;
      return 0;
    }
    if (param_2 != 0x32) {
      return 1;
    }
    uVar3 = 8;
    iVar4 = 4;
    iVar6 = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x54);
  if ((uVar5 - *(int *)(param_1 + 0x58) < uVar3) &&
     ((uVar5 < uVar3 ||
      (iVar2 = __pskb_pull_tail(param_1,uVar3 + (*(int *)(param_1 + 0x58) - uVar5)), iVar2 == 0))))
  {
    return 0xffffffea;
  }
  *param_3 = *(uint *)(*(int *)(param_1 + 0xa4) + iVar6 + (uint)*(ushort *)(param_1 + 0x96));
  *param_4 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + iVar4 + (uint)*(ushort *)(param_1 + 0x96));
  return 0;
}
