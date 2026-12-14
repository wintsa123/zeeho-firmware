// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7a47c、FUN_ram_02d77d3e、FUN_ram_02db4064、FUN_ram_02d762c6、FUN_ram_02d7ab4c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7a5ca
// 地址：0x2d7a5ca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7a5ca(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;
  int local_18;
  uint local_14;

  iVar5 = *(int *)(unaff_gp + -0x1cd4);
  *(undefined1 *)(iVar5 + 0x99) = 1;
  while (*(char *)(iVar5 + 0x3c) == '\0') {
    if (*(char *)(*(int *)(unaff_gp + -0x1cd4) + 5) != '\0') {
      FUN_ram_02d7a47c();
    }
    local_18 = 0;
    FUN_ram_02d77d3e(&local_18);
    if (local_18 == 2) {
      iVar3 = *(int *)(unaff_gp + -0x1cd4);
      if (*(char *)(iVar3 + 5) == '\0') {
        FUN_ram_02db4064(*(undefined4 *)(iVar3 + 0x44),&local_14);
      }
      else {
        local_14 = *(uint *)(iVar3 + 0x68);
      }
      iVar3 = *(int *)(unaff_gp + -0x1cd4);
      iVar4 = *(int *)(iVar3 + 0x34);
      if (((*(uint *)(iVar3 + 0x88) & 0x10) != 0) && (local_14 < *(uint *)(iVar4 + 8))) {
        *(uint *)(iVar3 + 0x88) = *(uint *)(iVar3 + 0x88) & 0xffffffef;
      }
      if ((*(uint *)(iVar4 + 8) <= local_14) && (*(int *)(iVar3 + 0x70) == 0)) {
        uVar1 = *(uint *)(iVar3 + 0x88);
        *(uint *)(iVar3 + 0x88) = uVar1 | 4;
        if ((uVar1 & 0x113) == 0) {
          FUN_ram_02d762c6(*(undefined4 *)(iVar4 + 4));
          uVar2 = FUN_ram_02d7ab4c();
          iVar3 = FUN_ram_02db4230(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),uVar2);
          if (iVar3 != 0) {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xacf,
                             "_CDDA_NAV_RepeatAB_PollingCheck");
          }
          FUN_ram_02d751ba(*(undefined2 *)(*(int *)(unaff_gp + -0x1cd4) + 0x62));
          iVar3 = *(int *)(unaff_gp + -0x1cd4);
          *(uint *)(iVar3 + 0x88) = *(uint *)(iVar3 + 0x88) | 0x10;
          FUN_ram_02e6869e("[CDDA] CurrentPresentationTime: %d, start: %d, end: %d, lba: %d\n",
                           local_14,*(undefined4 *)(*(int *)(iVar3 + 0x34) + 4),
                           *(undefined4 *)(*(int *)(iVar3 + 0x34) + 8),uVar2);
        }
        *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) =
             *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 0xfffffffb;
      }
    }
    if (*(uint *)(iVar5 + 0x40) < 4) {
      iVar3 = *(uint *)(iVar5 + 0x40) + 1;
    }
    else {
      iVar3 = 0;
    }
    *(int *)(iVar5 + 0x40) = iVar3;
    FUN_ram_02d1aff2(0xfa);
  }
  *(undefined1 *)(iVar5 + 0x3c) = 0;
  FUN_ram_02e6869e("[CDDA Polling] Polling Routine Shutdown\n");
  FUN_ram_02d1a134();
  return;
}
