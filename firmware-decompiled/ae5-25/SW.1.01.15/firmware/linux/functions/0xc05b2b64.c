// 功能：查询块在 BBT 中是否为保留块：按块号定位位图位置并返回保留位状态。
// 名称：nand_isreserved_bbt
// 地址：0xc05b2b64
// 组件：Linux
// 反编译器：Ghidra 12.2

bool nand_isreserved_bbt(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x2a4);
  uVar2 = param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff);
  if (-1 < (int)(uVar1 - 0x20)) {
    uVar2 = uVar2 | param_4 >> (uVar1 - 0x20 & 0xff);
  }
  return ((int)(uint)*(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar2 >> 2)) >> ((uVar2 & 3) << 1)
         & 3U) == 2;
}
