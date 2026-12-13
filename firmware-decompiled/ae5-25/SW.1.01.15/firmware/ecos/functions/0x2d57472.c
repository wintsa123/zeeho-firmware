// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d57472
// 地址：0x2d57472
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d57472(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x33e,"_DVD_GCU_IsUOInProgress");
    return 0xfffffffd;
  }
  return (uint)(*(char *)(*(int *)(unaff_gp + -0x25b4) + 0x30) != '\0');
}
