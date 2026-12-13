// 功能：功能未能确认；检查条件 param_1 == 4。
// 名称：FUN_ram_02e4c578
// 地址：0x2e4c578
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c578(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_gp;

  uVar1 = FUN_ram_02e4b240(*(undefined2 *)(unaff_gp + 0x20868));
  if (param_1 == 4) {
    uVar2 = 0x59;
  }
  else if (param_1 < 5) {
    if (param_1 == 1) {
      uVar2 = 0x57;
    }
    else {
      if (param_1 != 2) {
        return 0xfffffff8;
      }
      uVar2 = 0x58;
    }
  }
  else if (param_1 == 0x10) {
    uVar2 = 0x5b;
  }
  else if (param_1 == 0x20) {
    uVar2 = 0x5c;
  }
  else {
    if (param_1 != 8) {
      return 0xfffffff8;
    }
    uVar2 = 0x5a;
  }
  FUN_ram_02e5e3f0(uVar2);
  uVar2 = FUN_ram_02d12bec();
  uVar1 = FUN_ram_02d12b30(uVar1);
  uVar1 = FUN_ram_02d11f94(uVar2,uVar1);
  uVar1 = FUN_ram_02d12428(uVar1,0x447a0000);
  *param_2 = uVar1;
  return 0;
}
