// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 0xdc 处的操作。
// 名称：FUN_ram_02d97940
// 地址：0x2d97940
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d97940(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar1 = FUN_ram_02d8147e(*(undefined4 *)(param_2 + 0x1d0));
  if (iVar1 == 0) {
    return 0xfffffffa;
  }
  *(undefined4 *)(param_2 + 0xdc) = param_3;
  *(undefined4 *)(param_2 + 0xe0) = param_4;
  uVar6 = *(undefined4 *)(iVar1 + 0x1c);
  uVar7 = *(undefined4 *)(iVar1 + 0x10c);
  FUN_ram_02d10ba6(iVar1,param_1,0x118);
  iVar5 = *(int *)(param_2 + 0x1d0);
  *(int *)(iVar1 + 0x1c) = param_2;
  *(int *)(iVar1 + 0x10) = iVar5;
  *(undefined4 *)(iVar5 + 0x2d34c) = param_3;
  *(undefined4 *)(iVar5 + 0x2d350) = param_4;
  *(code **)(iVar5 + 0x2d344) = FUN_ram_02d93090;
  *(code **)(iVar5 + 8) = FUN_ram_02d93090;
  *(int *)(iVar5 + 0x10) = param_2;
  *(code **)(iVar5 + 0xc) = FUN_ram_02d95936;
  iVar2 = FUN_ram_02e260c2();
  do {
    uVar3 = FUN_ram_02e260c2();
    if (iVar2 + 9000U < uVar3) break;
    iVar4 = (**(code **)(iVar5 + 8))(iVar1,*(code **)(iVar5 + 8));
  } while (iVar4 == 1);
  *(undefined4 *)(iVar1 + 0x1c) = uVar6;
  *(undefined4 *)(iVar1 + 0x10c) = uVar7;
  FUN_ram_02d81458(iVar1);
  return 0;
}
