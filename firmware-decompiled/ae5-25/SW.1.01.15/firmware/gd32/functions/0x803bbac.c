// 功能：功能未能确认；记录电源切换原因，依据备份状态调整节拍、引脚与外设输出，进入后续电源管理处理。调用方含 0x803faa0、0x8049548。
// 名称：FUN_0803bbac
// 地址：0x803bbac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803bbac(uint param_1)

{
  uint uVar1;
  int iVar2;

  _DAT_20009ae0 = param_1;
  iVar2 = FUN_0803bad4();
  if (iVar2 == 2) {
    _DAT_e000e010 = _DAT_e000e010 & 0xfffffffc;
    FUN_0803c478();
    FUN_0803bfb4(5,0);
    FUN_0803bfb4(4,0);
    FUN_0803bfb4(6,0);
    FUN_0804717c(0);
    FUN_0804717c(1,0);
    FUN_0804717c(2,0);
    FUN_0804717c(3,0);
    FUN_0803bfb4(0xd,0);
    FUN_0801f170();
    FUN_0803bfb4(0x29,0);
    FUN_0803bfb4(0x34,0);
    if ((param_1 & 1) != 0) {
      FUN_0803b930(0);
      FUN_0803b930(1);
    }
    if ((param_1 & 2) != 0) {
      FUN_0803b930(2);
    }
    if ((param_1 & 4) != 0) {
      FUN_0803b930(3);
    }
    if ((param_1 & 8) != 0) {
      FUN_0803b930(4);
    }
    if ((param_1 & 0x10) != 0) {
      FUN_0803b930(5);
    }
    if ((param_1 & 0x20) != 0) {
      FUN_0803b930(6);
    }
    if ((param_1 & 0x40) != 0) {
      FUN_0803b930(7);
    }
    FUN_0803ab34();
    FUN_08012914();
    FUN_0803bb18(1);
    FUN_08034764(0);
    FUN_08012538(1,0xc0000,0);
    FUN_08024cb8();
    FUN_08048a6c();
    uVar1 = _DAT_20009adc;
    FUN_0803bb18(3);
    FUN_0803d048(1,uVar1 & 0xffff);
    FUN_0803d048(0,uVar1 >> 0x10);
    iVar2 = FUN_08048ad4();
    if (iVar2 == 2) {
      FUN_0803d048(0x16,2);
    }
    else {
      iVar2 = FUN_08048ad4();
      if (iVar2 == 1) {
        FUN_0803d048(0x16,1);
      }
    }
    FUN_08034720();
    FUN_08048fcc();
  }
  else {
    iVar2 = FUN_0803c2c8();
    if (((iVar2 == 1) || (DAT_20007b42 == '\x01')) || (iVar2 = FUN_0803fa08(), iVar2 != 0)) {
      FUN_0803bb18(2);
    }
    FUN_08034764(0);
    FUN_08048fcc();
  }
  return;
}
