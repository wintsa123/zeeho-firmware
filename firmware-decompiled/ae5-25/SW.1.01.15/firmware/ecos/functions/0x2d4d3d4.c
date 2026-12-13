// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d4d3d4
// 地址：0x2d4d3d4
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d4d3d4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    uVar2 = 0x4a5;
  }
  else if (*(int **)(unaff_gp + -0x25c8) == (int *)0x0) {
    uVar2 = 0x4ab;
  }
  else {
    iVar1 = **(int **)(unaff_gp + -0x25c8);
    if (param_1 <= *(byte *)(iVar1 + 1)) {
      return *(uint *)(iVar1 + (param_1 - 1) * 0x18 + 0x55c) >> 0x15 & 1;
    }
    uVar2 = 0x4b3;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar2,"_DVD_PGC_IsCellAccessRestricted")
  ;
  return 0xffffffff;
}
