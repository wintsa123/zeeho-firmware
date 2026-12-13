// 功能：功能未能确认；调用 FUN_ram_02db51da、FUN_ram_02e6869e。
// 名称：FUN_ram_02d52892
// 地址：0x2d52892
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d52892(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  byte local_11;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    uVar2 = 0x1f5b;
  }
  else {
    if (*(int *)(unaff_gp + -0x25c8) != 0) {
      iVar1 = FUN_ram_02db51da(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),param_1,
                               &local_11);
      if (iVar1 == 0) {
        return (uint)local_11;
      }
      return 0;
    }
    uVar2 = 0x1f61;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar2,"DVD_PGC_VOBUUOPCTLChk_");
  return 0xffffffff;
}
