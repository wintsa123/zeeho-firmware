// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4f778、FUN_ram_02d4dc40、FUN_ram_02d4cb3e、FUN_ram_02d4fa4e、FUN_ram_02e6869e，使用字符串 "[PGC] Start Playback. PG[%d] Cell[%d]. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d51e68
// 地址：0x2d51e68
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d51e68(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_gp;
  undefined1 local_25;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar1 = *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4);
  uVar2 = *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5);
  FUN_ram_02d4f778(&local_25);
  iVar3 = FUN_ram_02d4dc40(local_25);
  if ((iVar3 == 0) ||
     (iVar3 = FUN_ram_02d4cb3e(*(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5)), iVar3 != 1)) {
    FUN_ram_02d4fa4e();
    iVar3 = *(int *)(unaff_gp + -0x25c8);
    if ((*(char *)(iVar3 + 4) != '\0') && (*(char *)(iVar3 + 5) != '\0')) {
      FUN_ram_02e6869e("[PGC] Start Playback. PG[%d] Cell[%d].\n");
      iVar3 = FUN_ram_02d4e55e();
      if (iVar3 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1964,
                         "_DVD_PGC_OnCellResumefromStill");
      }
      return iVar3;
    }
    *(undefined1 *)(iVar3 + 4) = uVar1;
    *(undefined1 *)(iVar3 + 5) = uVar2;
    FUN_ram_02e6869e("[PGC] After Still PGC Playback Done.\n");
    iVar3 = FUN_ram_02d4c92e();
    if (iVar3 == 1) {
      *(undefined1 *)(*(int *)(unaff_gp + -0x25c4) + 0x5c) = 4;
    }
    else {
      FUN_ram_02d51cca();
    }
  }
  else {
    FUN_ram_02e6869e("[PGC] Resume Cell Cmd Ready to Branch\n");
    iVar3 = *(int *)(unaff_gp + -0x25c4);
    local_24 = *(undefined4 *)(iVar3 + 0x144);
    uStack_20 = *(undefined4 *)(iVar3 + 0x148);
    uStack_1c = *(undefined4 *)(iVar3 + 0x14c);
    FUN_ram_02d10b6c((undefined4 *)(iVar3 + 0x144),0,0xc);
    iVar3 = FUN_ram_02d514e4(&local_24);
    if (iVar3 != 0) {
      FUN_ram_02d4ee36(0);
    }
  }
  return 0;
}
