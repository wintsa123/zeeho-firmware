// 功能：功能未能确认；调用 FUN_ram_02d10ba6。
// 名称：FUN_ram_02d7b720
// 地址：0x2d7b720
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b720(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x10);
  if (*(uint *)(*(int *)(unaff_gp + -0x1e1f4) + 0xc) < (uint)(iVar1 + param_2)) {
    return 0xfffffffc;
  }
  FUN_ram_02d10ba6(iVar1,param_1,param_2);
  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + param_2;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + param_2;
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) - param_2;
  return 0;
}
