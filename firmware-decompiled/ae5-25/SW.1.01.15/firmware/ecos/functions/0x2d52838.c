// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d52838
// 地址：0x2d52838
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d52838(uint param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    uVar1 = 0x1f44;
  }
  else {
    if (*(int **)(unaff_gp + -0x25c8) != (int *)0x0) {
      return (uint)((param_1 & *(uint *)(**(int **)(unaff_gp + -0x25c8) + 8)) != 0);
    }
    uVar1 = 0x1f4a;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar1,"DVD_PGC_UOPCTLChk_");
  return 0xffffffff;
}
