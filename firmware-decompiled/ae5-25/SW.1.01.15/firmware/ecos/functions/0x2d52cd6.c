// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d4ea56、FUN_ram_02db5014、FUN_ram_02d4ec96，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d52cd6
// 地址：0x2d52cd6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52cd6(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;
  char local_21;

  local_21 = '\x03';
  if ((*(int *)(unaff_gp + -0x25c4) == 0) || (*(int *)(unaff_gp + -0x25c8) == 0)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x207b,"DVD_PGC_AngleChg_");
    return 0xfffffffc;
  }
  FUN_ram_02d4ea56(&local_21);
  if (local_21 == '\x02') {
    FUN_ram_02e6869e("[PGC] PGC is in Pause State, don\'t support Angle Change\n");
    return 1;
  }
  iVar4 = **(int **)(unaff_gp + -0x25c8);
  iVar2 = *(byte *)((int)*(int **)(unaff_gp + -0x25c8) + 5) - 1;
  uVar1 = *(uint *)(iVar4 + iVar2 * 0x18 + 0x55c);
  if ((uVar1 >> 0x1c & 3) == 1) {
    while ((iVar2 != -1 && (*(uint *)(iVar4 + iVar2 * 0x18 + 0x55c) >> 0x1e != 1))) {
      iVar2 = iVar2 + -1;
    }
    uVar3 = iVar2 + (param_1 & 0xff);
    iVar4 = iVar4 + ((uVar3 & 0xff) - 1) * 0x18;
    iVar2 = FUN_ram_02db5014(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),param_1,
                             uVar1 >> 0x18 & 1,*(undefined4 *)(iVar4 + 0x564),
                             *(undefined4 *)(iVar4 + 0x56c),*(undefined4 *)(iVar4 + 0x570));
    if (iVar2 != 0) {
      return 0xfffffff9;
    }
    FUN_ram_02d4ec96();
    FUN_ram_02d554e8(param_1 & 0xffff);
    *(char *)(*(int *)(unaff_gp + -0x25c8) + 5) = (char)uVar3;
  }
  else {
    FUN_ram_02d554e8(param_1 & 0xffff);
  }
  return 0;
}
