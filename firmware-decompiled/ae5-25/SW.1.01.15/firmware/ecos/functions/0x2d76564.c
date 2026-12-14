// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d76528、FUN_ram_02d1adfc、FUN_ram_02d75334，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d766da，根据条件分支处理。
// 名称：FUN_ram_02d76564
// 地址：0x2d76564
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d76564(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_gp;
  char local_21;
  undefined4 local_20;
  int local_1c;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xbe2,"CDDA_NAV_StartRipping");
    return -3;
  }
  iVar1 = FUN_ram_02d76528();
  if (iVar1 != 0) {
    return iVar1;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  iVar2 = *(int *)(unaff_gp + -0x1cd4);
  if ((*(uint *)(iVar2 + 0x88) & 1) != 0) {
    iVar1 = 2;
    goto LAB_ram_02d766da;
  }
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  uVar7 = param_1[4];
  uVar8 = param_1[5];
  uVar9 = param_1[6];
  uVar10 = param_1[7];
  *(undefined4 *)(iVar2 + 0xac) = *param_1;
  *(undefined4 *)(iVar2 + 0xb0) = uVar4;
  *(undefined4 *)(iVar2 + 0xb4) = uVar5;
  *(undefined4 *)(iVar2 + 0xb8) = uVar6;
  *(undefined4 *)(iVar2 + 0xbc) = uVar7;
  *(undefined4 *)(iVar2 + 0xc0) = uVar8;
  *(undefined4 *)(iVar2 + 0xc4) = uVar9;
  *(undefined4 *)(iVar2 + 200) = uVar10;
  FUN_ram_02d75334(&local_21);
  local_1c = iVar1;
  if (local_21 == '\0') {
    local_20 = 0x2000f;
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_20,8);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("[CDDA IF]: Rip type -- %d\n",
                       *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xac));
      FUN_ram_02e6869e("[CDDA IF]: Rip speed -- %d\n",
                       *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xb0));
      FUN_ram_02e6869e("[CDDA IF]: Rip bitrate -- %d\n",
                       *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xb4));
      FUN_ram_02e6869e("[CDDA IF]: Rip device -- %s\n",*(int *)(unaff_gp + -0x1cd4) + 0xb8);
      pcVar3 = "[CDDA IF]: Send start ripping Msg to CDDA task\n";
LAB_ram_02d766ba:
      FUN_ram_02e6869e(pcVar3);
      iVar1 = *(int *)(unaff_gp + -0x1cd4);
      *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
      iVar1 = 0;
      goto LAB_ram_02d766da;
    }
    uVar4 = 0xb97;
    pcVar3 = "_CDDA_NAV_StartRipAtStopMode";
  }
  else {
    local_20 = 0x20005;
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_20,8);
    if (iVar1 == 0) {
      FUN_ram_02d7538c(8);
      FUN_ram_02d757ac(0);
      pcVar3 = "[CDDA IF]: Send STOP Msg to CDDA task\n";
      goto LAB_ram_02d766ba;
    }
    uVar4 = 0xbb4;
    pcVar3 = "_CDDA_NAV_StartRipAtNonStopMode";
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",uVar4,pcVar3);
  iVar1 = -2;
LAB_ram_02d766da:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return iVar1;
}
