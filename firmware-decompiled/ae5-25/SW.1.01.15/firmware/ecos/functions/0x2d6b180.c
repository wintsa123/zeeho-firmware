// 功能：功能未能确认；调用 FUN_ram_02d68a30、FUN_ram_02d66422。
// 名称：FUN_ram_02d6b180
// 地址：0x2d6b180
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6b180(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d68a30();
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d66422(param_1);
  }
  return iVar1;
}
