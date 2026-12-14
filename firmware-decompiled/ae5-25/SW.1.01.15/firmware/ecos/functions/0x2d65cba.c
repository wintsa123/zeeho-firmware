// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d1a954，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d65e1a，根据条件分支处理。
// 名称：FUN_ram_02d65cba
// 地址：0x2d65cba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d65cba(int param_1)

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

  local_29 = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x6cf,"VCD_NAV_TrkSearch");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar7 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1;
  if (uVar7 != 0) {
    uVar2 = 2;
    goto LAB_ram_02d65e1a;
  }
  FUN_ram_02d640d2(&local_29);
  iVar1 = *(int *)(unaff_gp + -0x2558);
  if (local_29 == '\0') {
    uVar7 = (uint)*(ushort *)(*(int *)(iVar1 + 0x4c) + 10);
    uVar4 = param_1 + (uVar7 - 1) & 0xffff;
    if ((uVar4 < uVar7) || (*(ushort *)(*(int *)(iVar1 + 0x4c) + 0xc) < uVar4)) {
LAB_ram_02d65e14:
      uVar2 = 3;
      goto LAB_ram_02d65e1a;
    }
    local_28 = 0x20004;
    local_24 = uVar4;
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_28,8);
    if (iVar1 == 0) {
      FUN_ram_02d646ec(1);
      FUN_ram_02d64364(0);
LAB_ram_02d65dee:
      uVar2 = 0;
      FUN_ram_02e6869e("[VCD IF]: Send TrkSearch Msg to VCD task\n");
      iVar1 = *(int *)(unaff_gp + -0x2558);
      *(uint *)(iVar1 + 0xc4) = *(uint *)(iVar1 + 0xc4) | 1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x28));
      goto LAB_ram_02d65e1a;
    }
    uVar2 = 0xb62;
    pcVar3 = "_VCD_NAV_TrkSearchAtStopMode";
  }
  else {
    uVar4 = (uint)*(ushort *)(*(int *)(iVar1 + 0x4c) + 10);
    uVar5 = (uVar4 - 1) + param_1;
    uVar6 = uVar5 & 0xffff;
    if ((uVar6 < uVar4) || (*(ushort *)(*(int *)(iVar1 + 0x4c) + 0xc) < uVar6))
    goto LAB_ram_02d65e14;
    local_28 = 0x20005;
    local_24 = uVar7;
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_28,8);
    if (iVar1 == 0) {
      *(short *)(*(int *)(unaff_gp + -0x2558) + 0x8a) = (short)uVar5;
      FUN_ram_02d646ec(1);
      FUN_ram_02d64364(0);
      FUN_ram_02d642ec(2);
      goto LAB_ram_02d65dee;
    }
    uVar2 = 0xb7f;
    pcVar3 = "_VCD_NAV_TrkSearchAtNonStopMode";
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar2,pcVar3);
  uVar2 = 0xfffffffe;
LAB_ram_02d65e1a:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar2;
}
