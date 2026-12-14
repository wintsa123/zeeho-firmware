// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4d91e、FUN_ram_02d4de86、FUN_ram_02d4cdec、FUN_ram_02d4ce9c、FUN_ram_02d4db66，使用字符串 "\t ### unsupport audio "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4e7d4
// 地址：0x2d4e7d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4e7d4(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_gp;

  iVar7 = **(int **)(unaff_gp + -0x25c8);
  cVar2 = FUN_ram_02d4d91e();
  iVar3 = *(int *)(unaff_gp + -0x25c8);
  iVar8 = *(byte *)(iVar3 + 5) - 1;
  iVar9 = iVar7 + iVar8 * 0x18;
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar9 + 0x564);
  cVar1 = *(char *)(*(int *)(unaff_gp + -0x25c4) + 0x54);
  FUN_ram_02d4de86(*(undefined1 *)(iVar3 + 4));
  if (param_1 == -1) {
    param_1 = *(int *)(iVar9 + 0x564);
  }
  FUN_ram_02d4cdec();
  FUN_ram_02d4ce9c();
  FUN_ram_02d4db66();
  pcVar6 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x40);
  (*pcVar6)(*(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4),pcVar6);
  uVar4 = FUN_ram_02d4c796(*(undefined4 *)(iVar7 + iVar8 * 0x18 + 0x55c));
  if (((uVar4 & 1) == 0) && (cVar2 != '\0')) {
    uVar4 = uVar4 | 8;
  }
  iVar3 = *(int *)(unaff_gp + -0x25c4);
  iVar9 = iVar7 + iVar8 * 0x18;
  iVar3 = FUN_ram_02db66fe(*(undefined4 *)(iVar3 + 0x3c),param_1,*(undefined4 *)(iVar9 + 0x564),
                           *(undefined4 *)(iVar9 + 0x56c),*(undefined4 *)(iVar9 + 0x570),
                           uVar4 & 0xfffffffd,0,*(undefined1 *)(iVar3 + 0x55),cVar1 != '\x04',
                           *(undefined4 *)(iVar3 + 0x154),1);
  if ((iVar3 == 0) || (iVar3 == -0x44)) {
    FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c));
    FUN_ram_02d4e3fe(1);
    if (iVar3 == -0x44) {
      pcVar6 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x50);
      (*pcVar6)(0x14,0,pcVar6);
      FUN_ram_02e6869e("\t\n### unsupport audio\n");
    }
    uVar5 = 0;
    if ((*(uint *)(iVar7 + iVar8 * 0x18 + 0x55c) & 0x10000000) != 0) {
      pcVar6 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x50);
      (*pcVar6)(0xd,0,pcVar6);
      FUN_ram_02e6869e("\t\n### This is a Angle Block\n");
      return 0;
    }
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1546,"_DVD_PGC_ResumeCellPlayback");
    uVar5 = 0xfffffff9;
  }
  return uVar5;
}
