// 功能：重置 target。
// 名称：reset_target
// 地址：0x2d109b0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: This function may have set the stack pointer */

void reset_target(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;

  uVar1 = msc_cfg;
  if ((msc_cfg & 0x1000000) != 0) {
    uVar1 = 0;
  }
  FUN_ram_02e6d072(uVar1);
  puVar2 = &DAT_ram_02fbf9e0;
  iVar3 = 0x408e8;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -4;
  } while (-1 < iVar3);
  FUN_ram_02e6dc80();
  FUN_ram_02e6d082();
  FUN_ram_02e67ffa();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
