// 功能：功能未能确认；可见对 panic_nand_wait_constprop_0、__memzero 的调用。
// 名称：panic_nand_write
// 地址：0xc05afd98
// 组件：Linux
// 反编译器：Ghidra 12.2

void panic_nand_write(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                     undefined4 *param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_28;

  uVar1 = *(uint *)(param_1 + 0x2a8);
  uVar2 = param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff);
  if (-1 < (int)(uVar1 - 0x20)) {
    uVar2 = uVar2 | param_4 >> (uVar1 - 0x20 & 0xff);
  }
  **(int **)(param_1 + 0x4f4) = param_1;
  *(undefined4 *)(param_1 + 0x4ec) = 7;
  (**(code **)(param_1 + 0x254))(param_1,uVar2);
  panic_nand_wait_constprop_0(param_1,param_1);
  __memzero(&uStack_40,0x20);
  uStack_3c = param_5;
  uStack_28 = param_7;
  uStack_40 = 0;
  nand_do_write_ops(param_1,0,param_3,param_4,&uStack_40);
  *param_6 = uStack_38;
  return;
}
