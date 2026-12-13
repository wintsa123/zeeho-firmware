// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d75ab4
// 地址：0x2d75ab4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d75ab4(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_ram_02db6288();
  if (iVar1 < 0) {
    FUN_ram_02e6869e("[CDDA] PE_CDDA_UnsetTrackInfo fail! (%d)\n",iVar1);
  }
  return;
}
