// 功能：功能未能确认；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d553b6
// 地址：0x2d553b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d553b6(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x60) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 0x60),0xffffffff);
  *param_2 = *(undefined2 *)(iVar1 + (param_1 + 0x18) * 2);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x60));
  return 0;
}
