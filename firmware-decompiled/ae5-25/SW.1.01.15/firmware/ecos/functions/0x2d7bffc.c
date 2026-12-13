// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。
// 名称：FUN_ram_02d7bffc
// 地址：0x2d7bffc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7bffc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  if ((*(int *)(iVar1 + 0x14) != 2) || (*(int *)(iVar1 + 0x18) == 0)) {
    FUN_ram_02e6869e("[CDDA_RIP]%s(%d):%s(): error!\n","cdda_ripping.c",0x49d,
                     "_CDDA_Rip_WriteData2Device");
    return 0xe;
  }
  iVar1 = FUN_ram_02e6eca4(*(undefined4 *)(iVar1 + 0x44),param_1,param_2);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("[CDDA_RIP]%s(%d):%s(): error!\n","cdda_ripping.c",0x4a4,
                     "_CDDA_Rip_WriteData2Device");
    return 0xffffffed;
  }
  FUN_ram_02e6ede2(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x44));
  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0x18000;
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
  FUN_ram_02d10b6c(*(undefined4 *)(iVar1 + 8),0);
  return 0;
}
