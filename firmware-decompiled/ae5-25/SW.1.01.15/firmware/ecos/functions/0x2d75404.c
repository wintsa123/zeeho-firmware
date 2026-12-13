// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d75404
// 地址：0x2d75404
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d75404(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x31e,"_CDDA_NAV_Set_CurrentTrkNum");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
  iVar2 = *(int *)(unaff_gp + -0x1cd4);
  uVar1 = *(undefined2 *)(iVar2 + 0x62);
  *(short *)(iVar2 + 0x62) = (short)param_1;
  *(undefined2 *)(iVar2 + 0x60) = uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x18));
  FUN_ram_02e6869e("Set Current TrkNum [%d]\n",param_1);
  return 0;
}
