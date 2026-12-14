// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6693a、FUN_ram_02d644f2、FUN_ram_02e6869e、FUN_ram_02d64228、FUN_ram_02d63dca，使用字符串 "[Track TimeSearch] gpVCDObject->dTargetTimeSe…"，并访问全局量 LAB_ram_02d66d6c，根据条件分支处理。
// 名称：FUN_ram_02d66c3a
// 地址：0x2d66c3a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d66c3a(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_gp;
  ushort local_36;
  undefined4 local_34;

  local_36 = 0;
  FUN_ram_02d6693a();
  FUN_ram_02d644f2();
  iVar2 = *(int *)(unaff_gp + -0x2558);
  if (*(char *)(iVar2 + 0xd2) != '\0') {
    FUN_ram_02e6869e("[Track TimeSearch] gpVCDObject->dTargetTimeSearch [%d]\n",
                     *(undefined4 *)(iVar2 + 0x8c));
    FUN_ram_02d64228(&local_36);
    FUN_ram_02e6869e("[Track TimeSearch] TragetTrkIDX [%d]\n",local_36);
    goto LAB_ram_02d66d6c;
  }
  FUN_ram_02e6869e("[Disc TimeSearch] gpVCDObject->dTargetTimeSearch [%d]\n",
                   *(undefined4 *)(iVar2 + 0x8c));
  iVar3 = *(int *)(unaff_gp + -0x2558);
  iVar6 = *(int *)(iVar3 + 0x4c);
  uVar7 = *(uint *)(iVar3 + 0x8c);
  iVar2 = FUN_ram_02d63dca();
  if ((iVar2 == 0) ||
     (iVar2 = FUN_ram_02d6c17c(*(undefined4 *)(iVar3 + 0xbc),uVar7,&local_34), iVar2 < 0)) {
LAB_ram_02d66c7c:
    iVar2 = FUN_ram_02d6c35c(*(undefined4 *)(iVar6 + (uint)*(ushort *)(iVar6 + 10) * 10 + 0x12));
    uVar4 = (uint)*(ushort *)(iVar6 + 10);
    do {
      uVar5 = uVar4 + 1;
      uVar4 = uVar5 & 0xffff;
      if (*(ushort *)(iVar6 + 0xc) < uVar4) goto LAB_ram_02d66d20;
      iVar3 = FUN_ram_02d6c35c(*(undefined4 *)(iVar6 + uVar4 * 10 + 0x12));
    } while ((uint)(iVar3 - iVar2) <= uVar7);
    local_36 = (short)uVar5 - 1;
LAB_ram_02d66d20:
    if (*(ushort *)(iVar6 + 0xc) < uVar4) {
      local_36 = *(ushort *)(iVar6 + 0xc);
    }
  }
  else {
    uVar4 = FUN_ram_02d6c330(local_34);
    for (uVar5 = (uint)*(ushort *)(iVar6 + 10); (int)uVar5 <= (int)(uint)*(ushort *)(iVar6 + 0xc);
        uVar5 = uVar5 + 1) {
      uVar1 = FUN_ram_02d6c330(*(undefined4 *)(iVar6 + uVar5 * 10 + 0x12));
      if (uVar4 < uVar1) {
        local_36 = (short)uVar5 - 1;
        break;
      }
    }
    if ((int)(uint)*(ushort *)(iVar6 + 0xc) < (int)uVar5) {
      local_36 = *(ushort *)(iVar6 + 0xc);
    }
    if (iVar2 < 0) goto LAB_ram_02d66c7c;
  }
  FUN_ram_02e6869e("[Disc TimeSearch] TragetTrkIDX [%d]\n",local_36);
  FUN_ram_02d64b7c(local_36);
LAB_ram_02d66d6c:
  FUN_ram_02d669a6(1);
  return;
}
