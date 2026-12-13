// 功能：功能未能确认；调用 FUN_ram_02d9b9da、FUN_ram_02d9b5da。
// 名称：FUN_ram_02d9ba4a
// 地址：0x2d9ba4a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9ba4a(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;

  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x2d2cf);
  FUN_ram_02d9b9da(uVar1);
  uVar2 = FUN_ram_02d9b5da(param_1);
  FUN_ram_02d9ba10(uVar1);
  return uVar2;
}
