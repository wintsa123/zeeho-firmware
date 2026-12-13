// 功能：复位入口跳转至 0x2d109b0，检查 msc_cfg 并清零从 0x2fbf9e0 开始的内存，随后调用初始化例程。
// 名称：firmware_entry
// 地址：0x2d00040
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: This function may have set the stack pointer */

void firmware_entry(void)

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
