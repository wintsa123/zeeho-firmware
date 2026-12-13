// 功能：功能未能确认。
// 名称：FUN_ram_02e1c91c
// 地址：0x2e1c91c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1c91c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_gp;

  uVar2 = *(uint *)(unaff_gp + 0x1f840);
  uVar1 = param_1 + uVar2;
  *(uint *)(unaff_gp + 0x1f840) = uVar1;
  *(uint *)(unaff_gp + 0x1f844) = param_2 + *(int *)(unaff_gp + 0x1f844) + (uint)(uVar1 < uVar2);
  return;
}
