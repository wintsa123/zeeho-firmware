// 功能：功能未能确认。
// 名称：FUN_ram_02d31752
// 地址：0x2d31752
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d31752(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  for (uVar2 = *(uint *)(param_1 + 0x1c); (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
    iVar1 = iVar1 + 1;
  }
  return *(int *)(param_1 + 0x14) + iVar1 + -0x20;
}
