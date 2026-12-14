// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75334、FUN_ram_02d1a954，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d7730e，根据条件分支处理。
// 名称：FUN_ram_02d771c0
// 地址：0x2d771c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d771c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_gp;
  char local_29;
  undefined4 local_28;
  uint local_24;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x10a3,"CDDA_NAV_TrkSearch");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  uVar7 = *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1;
  if (uVar7 != 0) {
    uVar2 = 2;
    goto LAB_ram_02d7730e;
  }
  FUN_ram_02d75334(&local_29);
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  if (local_29 == '\0') {
    uVar7 = (uint)*(ushort *)(*(int *)(iVar1 + 0x30) + 10);
    uVar4 = param_1 + (uVar7 - 1) & 0xffff;
    if ((uVar4 < uVar7) || (*(ushort *)(*(int *)(iVar1 + 0x30) + 0xc) < uVar4)) {
LAB_ram_02d77308:
      uVar2 = 3;
      goto LAB_ram_02d7730e;
    }
    local_28 = 0x20004;
    local_24 = uVar4;
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_28,8);
    if (iVar1 == 0) {
      FUN_ram_02d757ac(1);
LAB_ram_02d772e2:
      uVar2 = 0;
      FUN_ram_02e6869e("[CDDA IF]: Send TrkSearch Msg to CDDA task\n");
      iVar1 = *(int *)(unaff_gp + -0x1cd4);
      *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
      goto LAB_ram_02d7730e;
    }
    uVar2 = 0x947;
    pcVar3 = "_CDDA_NAV_TrkSearchAtStopMode";
  }
  else {
    uVar4 = (uint)*(ushort *)(*(int *)(iVar1 + 0x30) + 10);
    uVar5 = (uVar4 - 1) + param_1;
    uVar6 = uVar5 & 0xffff;
    if ((uVar6 < uVar4) || (*(ushort *)(*(int *)(iVar1 + 0x30) + 0xc) < uVar6))
    goto LAB_ram_02d77308;
    local_28 = 0x20005;
    local_24 = uVar7;
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_28,8);
    if (iVar1 == 0) {
      *(short *)(*(int *)(unaff_gp + -0x1cd4) + 0x6e) = (short)uVar5;
      FUN_ram_02d757ac(1);
      FUN_ram_02d7538c(2);
      goto LAB_ram_02d772e2;
    }
    uVar2 = 0x965;
    pcVar3 = "_CDDA_NAV_TrkSearchAtNonStopMode";
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",uVar2,pcVar3);
  uVar2 = 0xfffffffe;
LAB_ram_02d7730e:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar2;
}
