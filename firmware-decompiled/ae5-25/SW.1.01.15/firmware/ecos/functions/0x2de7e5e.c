// 功能：功能未能确认；调用 FUN_ram_02de6be0。
// 名称：FUN_ram_02de7e5e
// 地址：0x2de7e5e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de7e5e(int *param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02de6be0();
  if (-1 < iVar1) {
    *(undefined1 *)(*param_1 + 0x2a0) = 1;
    iVar1 = 0;
  }
  return iVar1;
}
