// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e。
// 名称：FUN_ram_02d29538
// 地址：0x2d29538
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d29538(int *param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x29f8) + 0xc),0xffffffff);
  iVar1 = 0;
  do {
    if (*param_1 == *(int *)(unaff_gp + -0x2a68 + iVar1 * 4)) {
      *(undefined4 *)(unaff_gp + -0x2a68 + iVar1 * 4) = 0;
      goto LAB_ram_02d29584;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1c);
  FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! miss!\n","_CMA_Wrapper_ReturnMFDAnchor",0x97);
LAB_ram_02d29584:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x29f8) + 0xc));
  return;
}
