// 功能：功能未能确认；检查 param_1 == 0；调用 0x803b578；调用方含 0x801f2f0。
// 名称：FUN_0801efd6
// 地址：0x801efd6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801efd6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == 0) {
    param_1 = 1;
  }
  uVar1 = param_1 * 0x34f8 - 1;
  uVar3 = 0xfffe;
  if (uVar1 < 0xffff) {
    uVar4 = 0;
    uVar2 = uVar1;
  }
  else {
    uVar3 = 3;
    uVar4 = 1;
    do {
      uVar2 = uVar1 / uVar3;
      if (uVar2 < 0xffff) break;
      uVar4 = uVar4 + 1;
      uVar3 = uVar3 + 2;
    } while (uVar4 != 0xfff);
  }
  FUN_0803b578(0x2a,(uVar4 & 0xfff) >> 8 | 0x80,uVar2,uVar3,param_4);
  FUN_0803b578(0x2b,uVar4 & 0xff);
  FUN_0803b578(0x2c,(uVar2 & 0xffff) >> 8);
  FUN_0803b578(0x2d,uVar2 & 0xff);
  return 0;
}
