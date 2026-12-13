// 功能：功能未能确认；调用 FUN_ram_02e04174。
// 名称：FUN_ram_02e04804
// 地址：0x2e04804
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e04804(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_ram_02e04174(param_1 + 8,param_1 + 8,0x44415441);
  if (iVar1 == 0) {
    return 0xffffffec;
  }
  uVar2 = *(uint *)(iVar1 + 8) + 0x12;
  param_2[1] = (uint)(uVar2 < *(uint *)(iVar1 + 8));
  *param_2 = uVar2;
  return 0;
}
