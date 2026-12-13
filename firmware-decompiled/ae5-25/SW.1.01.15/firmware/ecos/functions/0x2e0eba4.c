// 功能：功能未能确认；通过 param_2 + 4 处的函数指针间接调用。
// 名称：FUN_ram_02e0eba4
// 地址：0x2e0eba4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0eba4(int param_1,int param_2,undefined4 param_3)

{
  int extraout_a1;
  int iVar1;
  int iVar2;
  int unaff_gp;

  *(uint *)(param_1 + 0x170) = *(uint *)(param_1 + 0x178) & 0xff;
  FUN_ram_02e6ac52("data chunk offset = 0x%x, align offset = 0x%x\n");
  iVar2 = *(int *)(param_1 + 0x178);
  iVar1 = *(int *)(param_1 + 0x170);
  *(int *)(unaff_gp + -0x1dec4) = param_2;
  (**(code **)(param_2 + 4))(param_3,*(code **)(param_2 + 4),iVar2 - iVar1,0,0);
  if (extraout_a1 < 0) {
    return 0xffffffca;
  }
  return 0;
}
