// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_ram_02e31e6c
// 地址：0x2e31e6c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e31e6c(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  FUN_ram_02e2cd2a(0);
  FUN_ram_02e2ce82(param_2);
  FUN_ram_02e2ce40(1);
  FUN_ram_02e2cee4(1);
  uVar1 = 0;
  do {
    FUN_ram_02e2d600(uVar1 & 0xffff);
    FUN_ram_02e2d638(*(undefined2 *)(param_1 + uVar1 * 2));
    uVar1 = uVar1 + 1;
    FUN_ram_02e2cebc(1);
  } while (uVar1 != 0x200);
  FUN_ram_02e2ce40(0);
  FUN_ram_02e2cebc(0);
  if (param_3 != 0) {
    FUN_ram_02e31e00(param_1,param_2,1);
  }
  return;
}
