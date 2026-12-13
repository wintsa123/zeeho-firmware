// 功能：功能未能确认；调用 FUN_ram_02d10ba6。
// 名称：FUN_ram_02e6d016
// 地址：0x2e6d016
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d016(void)

{
  int iVar1;

  FUN_ram_02d10ba6(&DAT_ram_02d10000,firmware_entry,0x29c);
  iVar1 = 0;
  do {
    (&DAT_ram_02d10800)[iVar1] = &LAB_ram_02d10a04;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 9);
  iVar1 = 9;
  do {
    (&DAT_ram_02d10800)[iVar1] = &LAB_ram_02d10a48;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x28);
  return;
}
