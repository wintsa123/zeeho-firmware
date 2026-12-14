// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、s、FUN_ram_02d57134、FUN_ram_02d514e4，使用字符串 "[PGC] Commencing Post_Commands Processing "，并访问全局量 LAB_ram_02d51c98，根据条件分支处理。
// 名称：FUN_ram_02d51bd4
// 地址：0x2d51bd4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d51bd4(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_gp;
  uint local_24;
  int local_20;

  FUN_ram_02d10b6c(&local_24,0,0xc);
  FUN_ram_02e6869e("[PGC] Commencing Post_Commands Processing\n");
  iVar2 = *(int *)(unaff_gp + -0x25c4);
  *(uint *)(iVar2 + 0x60) = *(uint *)(iVar2 + 0x60) | 8;
  iVar4 = **(int **)(unaff_gp + -0x25c8);
  if (iVar4 == 0) {
    uVar3 = 0x10a2;
LAB_ram_02d51c98:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar3,"_DVD_PGC_PostCommandStage");
  }
  else {
    if (*(short *)(iVar4 + 0xf2) == 0) {
      pcVar1 = "[PGC] No Post-Command.\n";
    }
    else {
      FUN_ram_02d57134(iVar4 + (uint)*(ushort *)(iVar4 + 0xf0) * 8 + 0xf6,*(short *)(iVar4 + 0xf2),
                       iVar2 + 0xdc,&local_24);
      if ((local_24 == 0x20001) && (local_20 != 0x10)) {
        FUN_ram_02e6869e("[PGC] Command Error!! Link Sub-Instruction: %02x.\n");
        goto LAB_ram_02d51cb2;
      }
      if ((local_24 & 0xe0000) == 0x20000) {
        iVar2 = FUN_ram_02d514e4(&local_24);
        if (iVar2 == 0) {
          uVar3 = 1;
          goto LAB_ram_02d51cb8;
        }
        uVar3 = 0x10c4;
        goto LAB_ram_02d51c98;
      }
      pcVar1 = "[PGC] Post Command Execution Finished!!\n";
    }
    FUN_ram_02e6869e(pcVar1);
  }
LAB_ram_02d51cb2:
  uVar3 = 0;
LAB_ram_02d51cb8:
  *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) =
       *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) & 0xfffffff7;
  return uVar3;
}
