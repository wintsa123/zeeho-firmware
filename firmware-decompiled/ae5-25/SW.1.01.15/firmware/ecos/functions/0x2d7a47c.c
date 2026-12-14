// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75334、FUN_ram_02db3ac6、FUN_ram_02d77cf0，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d7a5b8，根据条件分支处理。
// 名称：FUN_ram_02d7a47c
// 地址：0x2d7a47c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7a47c(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;
  char local_25;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;

  local_25 = '\0';
  local_18 = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  iVar3 = *(int *)(unaff_gp + -0x1cd4);
  if (iVar3 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1486,"_CDDA_NAV_AdjustCurTrkTime");
    return;
  }
  if ((*(uint *)(iVar3 + 0x88) & 0x103) != 0) {
    return;
  }
  *(uint *)(iVar3 + 0x88) = *(uint *)(iVar3 + 0x88) | 4;
  iVar3 = FUN_ram_02d75334(&local_25);
  if (((((iVar3 != 0) || (local_25 == '\0')) || (local_25 == '\x03')) ||
      ((iVar3 = FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_24),
       iVar3 != 0 || (iVar3 = FUN_ram_02d77cf0(&local_20), iVar3 != 0)))) ||
     ((iVar3 = FUN_ram_02d78b88(&local_1c), iVar3 != 0 ||
      (iVar3 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_18),
      iVar3 != 0)))) goto LAB_ram_02d7a5b8;
  iVar3 = *(int *)(unaff_gp + -0x1cd4);
  if ((((local_24 == 8) || (local_24 == 0x10)) || (local_24 == 0x20)) || (local_24 == 0x40)) {
    uVar1 = *(uint *)(iVar3 + 0xd0);
LAB_ram_02d7a592:
    uVar2 = FUN_ram_02d10d20(local_18 - uVar1,local_14 - (uint)(local_18 < local_18 - uVar1),90000,0
                            );
LAB_ram_02d7a5a2:
    FUN_ram_02d762a2(uVar2);
  }
  else {
    uVar1 = *(uint *)(iVar3 + 0xd0);
    if ((-1 < local_14) && ((local_14 != 0 || (uVar1 <= local_18)))) {
      if ((local_14 < 1) && ((local_14 != 0 || (local_18 <= *(uint *)(iVar3 + 0xd4)))))
      goto LAB_ram_02d7a592;
      uVar2 = *(undefined4 *)(iVar3 + 0x5c);
      goto LAB_ram_02d7a5a2;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x14b4,"_CDDA_NAV_AdjustCurTrkTime");
  }
  FUN_ram_02d7a3b2(local_18,local_14,local_24,local_20,local_1c);
LAB_ram_02d7a5b8:
  *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) =
       *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 0xfffffffb;
  return;
}
