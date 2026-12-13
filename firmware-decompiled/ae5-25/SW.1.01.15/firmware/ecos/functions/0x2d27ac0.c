// 功能：功能未能确认；调用 FUN_ram_02d1aff2、FUN_ram_02e6869e。
// 名称：FUN_ram_02d27ac0
// 地址：0x2d27ac0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d27ac0(void)

{
  int iVar1;

  iVar1 = 0x32;
  while( true ) {
    if ((_DAT_ram_9c000420 >> 0xc & 0xf) == 0) {
      return 0;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
    FUN_ram_02d1aff2(1);
  }
  FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Check IOP data0 clear timeout!\n",
                   "_REVCTRL_CheckIopData0Clear",0x241);
  return 9;
}
