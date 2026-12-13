// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02e3c576
// 地址：0x2e3c576
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c576(undefined4 *param_1)

{
  int unaff_gp;

  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[Disp][%s:%d] NULL parameter!Base address of IMG RGST should not be NULL. \n",
                     "DRV_VPP_IMG_Init",0x1754);
    return 4;
  }
  *(undefined4 **)(unaff_gp + 0xe90) = param_1;
  *param_1 = 1;
  return 0;
}
