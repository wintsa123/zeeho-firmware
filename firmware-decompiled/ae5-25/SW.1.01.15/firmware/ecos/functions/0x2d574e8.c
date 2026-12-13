// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d574e8
// 地址：0x2d574e8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d574e8(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x332,"_DVD_GCU_SetUOInProgress");
    return;
  }
  *(undefined1 *)(*(int *)(unaff_gp + -0x25b4) + 0x30) = 1;
  return;
}
