// 功能：功能未能确认；调用 FUN_ram_02d830f4。
// 名称：FUN_ram_02d7d1c2
// 地址：0x2d7d1c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7d1c2(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_2 + 8) == 1) && (*(int *)(param_2 + 0xc) == 2)) {
    uVar1 = FUN_ram_02d830f4();
    return uVar1;
  }
  return 0xfffffff1;
}
