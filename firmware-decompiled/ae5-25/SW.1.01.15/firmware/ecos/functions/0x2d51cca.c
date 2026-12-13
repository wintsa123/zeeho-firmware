// 功能：功能未能确认；调用 FUN_ram_02d51bd4、FUN_ram_02d4e3fe。
// 名称：FUN_ram_02d51cca
// 地址：0x2d51cca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d51cca(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  iVar2 = FUN_ram_02d51bd4();
  if (iVar2 != 1) {
    FUN_ram_02d4e3fe(0);
    if ((*(int **)(unaff_gp + -0x25c8) != (int *)0x0) &&
       (iVar2 = **(int **)(unaff_gp + -0x25c8), iVar2 != 0)) {
      uVar1 = *(undefined2 *)(iVar2 + 0x9e);
      FUN_ram_02e6869e("[PGC] Program Chain playback compelted. Link to next PGC  [%d].\n",uVar1);
      FUN_ram_02d4c876();
      uVar3 = FUN_ram_02d4e4da(1,uVar1);
      return uVar3;
    }
    FUN_ram_02e6869e("[PGC] Warnning!! Instance not exist.\n");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1988,"_DVD_PGC_SendPGCPlaybackDone")
    ;
  }
  return 0;
}
