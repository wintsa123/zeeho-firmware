// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4d91e、FUN_ram_02d60c64、FUN_ram_02d61108、FUN_ram_02d61472、FUN_ram_02d4de86，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d4e608，根据条件分支处理。
// 名称：FUN_ram_02d4e55e
// 地址：0x2d4e55e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4e55e(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;
  char local_25;
  undefined4 local_24;

  iVar6 = **(int **)(unaff_gp + -0x25c8);
  local_24 = 0;
  FUN_ram_02d4d91e();
  iVar7 = *(byte *)(*(int *)(unaff_gp + -0x25c8) + 5) - 1;
  *(undefined4 *)(*(int *)(unaff_gp + -0x25c8) + 8) = *(undefined4 *)(iVar6 + iVar7 * 0x18 + 0x564);
  cVar1 = *(char *)(*(int *)(unaff_gp + -0x25c4) + 0x54);
  iVar2 = *(int *)(*(int *)(unaff_gp + -0x25c4) + 0xd4);
  if ((iVar2 == 0x10) || (iVar2 == 0x40)) {
    iVar2 = FUN_ram_02d60c64();
    if ((iVar2 == 0) || (*(char *)(*(int *)(unaff_gp + -0x25c4) + 0x54) != '\x04')) {
      local_24 = *(undefined4 *)(iVar6 + iVar7 * 0x18 + 0x56c);
      goto LAB_ram_02d4e608;
    }
    iVar2 = FUN_ram_02d61108();
    if (iVar2 == 0) goto LAB_ram_02d4e608;
    uVar4 = 1;
  }
  else {
    iVar2 = FUN_ram_02d60c64();
    if ((iVar2 == 0) || (*(char *)(*(int *)(unaff_gp + -0x25c4) + 0x54) != '\x04')) {
      local_24 = *(undefined4 *)(iVar6 + iVar7 * 0x18 + 0x564);
      goto LAB_ram_02d4e608;
    }
    iVar2 = FUN_ram_02d61108();
    if (iVar2 == 0) goto LAB_ram_02d4e608;
    uVar4 = 0;
  }
  FUN_ram_02d61472(&local_24,uVar4);
LAB_ram_02d4e608:
  FUN_ram_02d4de86(*(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4),
                   *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5));
  FUN_ram_02d4cdec();
  FUN_ram_02d4ce9c();
  FUN_ram_02d4db66();
  pcVar5 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x40);
  (*pcVar5)(*(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4),pcVar5);
  iVar8 = iVar6 + iVar7 * 0x18;
  uVar3 = FUN_ram_02d4c796(*(undefined4 *)(iVar8 + 0x55c));
  iVar2 = *(int *)(unaff_gp + -0x25c4);
  iVar2 = FUN_ram_02db66fe(*(undefined4 *)(iVar2 + 0x3c),local_24,*(undefined4 *)(iVar8 + 0x564),
                           *(undefined4 *)(iVar8 + 0x56c),*(undefined4 *)(iVar8 + 0x570),
                           uVar3 & 0xfffffffd,0,*(undefined1 *)(iVar2 + 0x55),cVar1 != '\x04',
                           *(undefined4 *)(iVar2 + 0x154),0);
  if ((iVar2 != 0) && (iVar2 != -0x44)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x149e,
                     "_DVD_PGC_InitializeCellPlayback");
    return 0xfffffff9;
  }
  FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c));
  FUN_ram_02d4e3fe(1);
  if (iVar2 == -0x44) {
    pcVar5 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x50);
    (*pcVar5)(0x14,0,pcVar5);
    FUN_ram_02e6869e("\t\n### unsupport audio\n");
  }
  iVar2 = *(int *)(unaff_gp + -0x25c4);
  if ((*(int *)(iVar2 + 0xd4) != 0) && ((*(uint *)(iVar6 + iVar7 * 0x18 + 0x55c) >> 0x15 & 1) != 0))
  {
    *(undefined4 *)(iVar2 + 0xd8) = 0;
    *(undefined4 *)(iVar2 + 0xd4) = 0;
  }
  if ((*(uint *)(iVar6 + iVar7 * 0x18 + 0x55c) >> 0x1c & 1) != 0) {
    (**(code **)(iVar2 + 0x50))(0xd,0,*(code **)(iVar2 + 0x50));
    FUN_ram_02e6869e("\t\n### This is a Angle Block\n");
  }
  local_25 = -1;
  FUN_ram_02e44e4e(0xc,&local_25);
  if (local_25 == '\0') {
    FUN_ram_02e44e6c(0xc,1);
  }
  return 0;
}
