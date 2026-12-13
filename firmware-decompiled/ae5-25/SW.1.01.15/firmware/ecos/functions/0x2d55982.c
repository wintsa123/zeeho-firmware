// 功能：功能未能确认；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d55982
// 地址：0x2d55982
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d55982(ushort *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x60) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 0x60),0xffffffff);
  uVar2 = *(undefined4 *)(iVar1 + 0x60);
  *param_1 = *(ushort *)(iVar1 + 0x34) >> 6 & 1;
  FUN_ram_02d1adb8(uVar2);
  return 0;
}
