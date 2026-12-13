// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d554a8
// 地址：0x2d554a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d554a8(int param_1)

{
  int iVar1;
  ushort uVar2;

  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x60) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 0x60),0xffffffff);
  if (param_1 == 0) {
    uVar2 = *(ushort *)(iVar1 + 0x34) & 0xffbf;
  }
  else {
    uVar2 = *(ushort *)(iVar1 + 0x34) | 0x40;
  }
  *(ushort *)(iVar1 + 0x34) = uVar2;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x60));
  return 0;
}
