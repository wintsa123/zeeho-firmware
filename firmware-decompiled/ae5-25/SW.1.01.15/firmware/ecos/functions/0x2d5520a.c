// 功能：功能未能确认；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d5520a
// 地址：0x2d5520a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5520a(int param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 100) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 100),0xffffffff);
  *param_2 = *(undefined1 *)(iVar1 + param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 100));
  return 0;
}
