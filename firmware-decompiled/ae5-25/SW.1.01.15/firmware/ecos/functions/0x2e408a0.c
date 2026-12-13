// 功能：功能未能确认。
// 名称：FUN_ram_02e408a0
// 地址：0x2e408a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e408a0(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0xf40);
  if (iVar1 == 0) {
    return 1;
  }
  *(uint *)(iVar1 + 0x130) = *(uint *)(iVar1 + 0x130) & 0xfffff7ff | param_1 << 0xb;
  return 0;
}
