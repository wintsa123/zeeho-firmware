// 功能：功能未能确认；通过 param_1[3] + 0x18 处的函数指针间接调用。
// 名称：FUN_ram_02e6e6ca
// 地址：0x2e6e6ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6e6ca(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02e6e65e(param_1,param_1[2]);
  FUN_ram_02e68bbe(unaff_gp + 0x6d10);
  uVar1 = (**(code **)(param_1[3] + 0x18))(param_1,*(code **)(param_1[3] + 0x18));
  FUN_ram_02e6e694(param_1,param_1[2]);
  FUN_ram_02e68ba6(unaff_gp + 0x6d10);
  *param_1 = 0;
  return uVar1;
}
