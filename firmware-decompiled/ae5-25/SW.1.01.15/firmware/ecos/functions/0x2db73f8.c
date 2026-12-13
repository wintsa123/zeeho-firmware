// 功能：功能未能确认；调用 FUN_ram_02db240e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02db73f8
// 地址：0x2db73f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db73f8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  uVar2 = *(undefined4 *)(iVar1 + 0x57c);
  *param_2 = *(undefined4 *)(iVar1 + 0x578);
  param_2[1] = uVar2;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return 0;
}
