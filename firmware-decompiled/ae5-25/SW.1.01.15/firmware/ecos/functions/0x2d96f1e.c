// 功能：功能未能确认；调用 FUN_ram_02d965a6、FUN_ram_02dd2828。
// 名称：FUN_ram_02d96f1e
// 地址：0x2d96f1e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d96f1e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if ((*(int *)(*(int *)(iVar1 + 0x2d400) + 0xa5380) != 0) &&
     (*(char *)(*(int *)(iVar1 + 0x2d400) + 0x1b1) != '\0')) {
    FUN_ram_02d965a6(iVar1);
    FUN_ram_02dd2828(iVar1);
    FUN_ram_02d96bf4(param_1,iVar1);
    FUN_ram_02d96dd8(param_1,iVar1);
  }
  return;
}
