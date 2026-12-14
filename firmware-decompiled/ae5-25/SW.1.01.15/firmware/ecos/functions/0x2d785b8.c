// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d784d6、FUN_ram_02e6869e、FUN_ram_02d7ab78、FUN_ram_02d75404、FUN_ram_02d75466，使用字符串 "[Disc TimeSearch] gpCDDAObject->dTargetTimeSe…"，并访问全局量 LAB_ram_02d78634，根据条件分支处理。
// 名称：FUN_ram_02d785b8
// 地址：0x2d785b8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d785b8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;
  ushort local_32;

  local_32 = 0;
  FUN_ram_02d784d6();
  iVar3 = *(int *)(unaff_gp + -0x1cd4);
  if (*(char *)(iVar3 + 0x9a) == '\0') {
    FUN_ram_02e6869e("[Disc TimeSearch] gpCDDAObject->dTargetTimeSearch [%d]\n",
                     *(undefined4 *)(iVar3 + 0x70));
    iVar7 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30);
    uVar8 = *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x70);
    iVar3 = FUN_ram_02d7ab78(*(undefined4 *)(iVar7 + (uint)*(ushort *)(iVar7 + 10) * 10 + 0x12));
    uVar5 = (uint)*(ushort *)(iVar7 + 10);
    do {
      uVar6 = uVar5 + 1;
      uVar5 = uVar6 & 0xffff;
      if (*(ushort *)(iVar7 + 0xc) < uVar5) goto LAB_ram_02d78634;
      iVar1 = FUN_ram_02d7ab78(*(undefined4 *)(iVar7 + uVar5 * 10 + 0x12));
    } while ((uint)(iVar1 - iVar3) <= uVar8);
    local_32 = (short)uVar6 - 1;
LAB_ram_02d78634:
    if (*(ushort *)(iVar7 + 0xc) < uVar5) {
      local_32 = *(ushort *)(iVar7 + 0xc);
    }
    FUN_ram_02e6869e("[Disc TimeSearch] TragetTrkIDX [%d]\n",local_32);
    FUN_ram_02d75404(local_32);
  }
  else {
    FUN_ram_02e6869e("[Track TimeSearch] gpCDDAObject->dTargetTimeSearch [%d]\n",
                     *(undefined4 *)(iVar3 + 0x70));
    FUN_ram_02d75466(&local_32);
    FUN_ram_02e6869e("[Track TimeSearch] TragetTrkIDX [%d]\n",local_32);
  }
  uVar2 = FUN_ram_02d7ab4c(*(undefined4 *)
                            (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + (uint)local_32 * 10 +
                            0x12));
  iVar3 = FUN_ram_02d7ab4c(*(undefined4 *)
                            (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + (uint)local_32 * 10 +
                            0x16));
  FUN_ram_02d751de(uVar2,iVar3 + 1);
  iVar3 = FUN_ram_02d77d8e();
  uVar2 = 2;
  pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
  if (iVar3 != 0) {
    uVar2 = 0xc;
  }
  (*pcVar4)(uVar2,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar4);
  return;
}
