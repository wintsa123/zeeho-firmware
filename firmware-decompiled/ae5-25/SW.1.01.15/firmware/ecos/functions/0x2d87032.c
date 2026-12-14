// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e48576、FUN_ram_02da1944、FUN_ram_02e6869e，使用字符串 "%d, v_parsed:%x v_decoding:%x scale:%x rate:%…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d87032
// 地址：0x2d87032
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d87032(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;
  undefined8 uVar9;

  iVar8 = 0;
  do {
    iVar6 = *(int *)(unaff_gp + -0x1a24 + iVar8 * 4);
    if (*(int *)(unaff_gp + -0x19e8 + iVar8 * 4) != 0) {
      iVar4 = *(int *)(unaff_gp + -0x19fc + iVar8 * 4);
      if (*(uint *)(*(int *)(iVar4 + 0x118) + *(int *)(iVar4 + 0x120) * 0x18) <
          *(uint *)(*(int *)(iVar4 + 0x118) + *(int *)(iVar4 + 0x124) * 0x18)) {
        FUN_ram_02e48576(*(undefined1 *)(iVar4 + 0x1b0));
      }
      iVar4 = *(int *)(unaff_gp + -0x1a30);
      uVar1 = *(int *)(iVar4 + 0x4c) - 1;
      if ((int)uVar1 < 0) {
        uVar1 = 0x7f;
      }
      iVar3 = *(int *)(iVar4 + 0x4c);
      iVar7 = *(int *)(iVar4 + 0x50);
      if (uVar1 < *(uint *)(iVar4 + 0x50)) {
        iVar2 = (*(int *)(iVar4 + 0x4c) + 0x80) - *(int *)(iVar4 + 0x50);
      }
      else {
        iVar2 = *(int *)(iVar4 + 0x4c) - *(int *)(iVar4 + 0x50);
      }
      uVar9 = FUN_ram_02da1944(iVar2);
      if (iVar6 != 0) {
        iVar7 = iVar4 + iVar7 * 0x550;
        iVar4 = iVar4 + iVar3 * 0x550;
        uVar5 = *(uint *)(iVar4 + 0x2a78);
        uVar1 = uVar5 - *(int *)(iVar7 + 0x2a78);
        FUN_ram_02e6869e("%d, v_parsed:%x v_decoding:%x scale:%x rate:%x v_b_time:%llx pts_gap:%llx\n"
                         ,iVar8,*(undefined4 *)(*(int *)(unaff_gp + -0x1a30) + 0x4c),
                         *(undefined4 *)(*(int *)(unaff_gp + -0x1a30) + 0x50),
                         *(undefined4 *)(iVar6 + 0x3c0),*(undefined4 *)(iVar6 + 0x3bc),uVar9,uVar1,
                         (*(int *)(iVar4 + 0x2a7c) - *(int *)(iVar7 + 0x2a7c)) -
                         (uint)(uVar5 < uVar1));
      }
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 5);
  return;
}
