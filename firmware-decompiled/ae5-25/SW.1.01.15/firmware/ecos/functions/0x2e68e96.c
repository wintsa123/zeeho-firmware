// 功能：功能未能确认；调用 FUN_ram_02e687b2、FUN_ram_02e695a6。
// 名称：FUN_ram_02e68e96
// 地址：0x2e68e96
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68e96(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0x3880);
  FUN_ram_02e687b2();
  if (*(int *)(iVar1 + 0x4c) == 0) {
    FUN_ram_02e695a6(unaff_gp + 0x37f8,iVar1);
  }
  *(uint *)(iVar1 + 0x4c) = *(uint *)(iVar1 + 0x4c) | 1;
  FUN_ram_02e687c4();
  return;
}
