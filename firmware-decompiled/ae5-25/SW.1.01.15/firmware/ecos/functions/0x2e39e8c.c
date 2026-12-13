// 功能：功能未能确认；调用 FUN_ram_02e389f0、FUN_ram_02e38a4a。
// 名称：FUN_ram_02e39e8c
// 地址：0x2e39e8c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e39e8c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x858) = param_1;
  iVar1 = 0;
  do {
    FUN_ram_02e389f0(iVar1);
    *(undefined4 *)(*(int *)(unaff_gp + 0x858) + (iVar1 + 5) * 0x80) = 1;
    iVar2 = iVar1 + 1;
    FUN_ram_02e38a4a(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != 3);
  return;
}
