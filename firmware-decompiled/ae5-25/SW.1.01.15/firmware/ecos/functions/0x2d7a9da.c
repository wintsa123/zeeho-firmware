// 功能：功能未能确认；调用 FUN_ram_02d76f44、FUN_ram_02d78998。
// 名称：FUN_ram_02d7a9da
// 地址：0x2d7a9da
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7a9da(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d76f44();
  if (iVar1 == 0) {
    FUN_ram_02d78998(param_1);
  }
  return;
}
