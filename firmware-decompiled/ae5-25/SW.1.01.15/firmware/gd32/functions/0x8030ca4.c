// 功能：按记录号和比特号定位两张位图，在第一张表置位并在第二张表清除对应位。
// 名称：FUN_08030ca4
// 地址：0x8030ca4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030ca4(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = param_1 * 0x14c + 0xdc + (param_2 >> 3);
  bVar1 = (byte)(1 << (param_2 & 7));
  *(byte *)(iVar2 + 0x20006cb0) = bVar1 | *(byte *)(iVar2 + 0x20006cb0);
  iVar2 = param_1 * 0x14c + 0x11c + (param_2 >> 3);
  *(byte *)(iVar2 + 0x20006cb0) = *(byte *)(iVar2 + 0x20006cb0) & ~bVar1;
  return;
}
