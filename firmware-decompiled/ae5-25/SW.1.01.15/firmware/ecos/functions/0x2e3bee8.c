// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02e3bee8
// 地址：0x2e3bee8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3bee8(int param_1,int param_2)

{
  int unaff_gp;

  if (param_1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_Set_Pause",0x117c);
    return 4;
  }
  if (param_2 == 0) {
    *(undefined1 *)(unaff_gp + 0xa3f) = 0;
    *(undefined1 *)(unaff_gp + 0xa2f) = 1;
    return 0;
  }
  *(undefined1 *)(unaff_gp + 0xa3f) = 1;
  *(undefined1 *)(unaff_gp + 0xa40) = 0;
  *(undefined1 *)(unaff_gp + 0x891) = 1;
  *(undefined1 *)(unaff_gp + 0x890) = 1;
  *(undefined1 *)(unaff_gp + 0xa2f) = 1;
  return 0;
}
