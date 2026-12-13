// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02db6458。
// 名称：FUN_ram_02d5486e
// 地址：0x2d5486e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5486e(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x229d,"DVD_PGC_TotalAudioChannel_");
    return 0xfffffffc;
  }
  uVar1 = FUN_ram_02db6458(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),param_1);
  return uVar1;
}
