// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de4702、FUN_ram_02d7e336、FUN_ram_02d7e1f8、FUN_ram_02d7e2fa、FUN_ram_02d7f3a0，操作全局量 LAB_ram_02de4830，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de474e
// 地址：0x2de474e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02de474e(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_38;
  undefined1 auStack_34 [4];

  iVar4 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(param_1 + 8);
  iVar9 = *(int *)(iVar4 + 0x904);
  iVar5 = iVar8 - iVar7;
  if (iVar9 <= iVar5) {
    *(int *)(param_1 + 8) = iVar7 + iVar9;
  }
  if ((*(uint *)(iVar4 + -0x8c) >> 1 & 1) == 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x7cc);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
  else {
    iVar10 = 0;
    if (*(char *)(iVar4 + 0x978) == '\x01') {
      if (*(int *)(iVar4 + 0x974) == 0 && *(int *)(iVar4 + 0x970) == 0) {
        FUN_ram_02de4702(param_1,iVar4 + -0xd8);
        iVar7 = *(int *)(param_1 + 4);
        iVar5 = iVar8 - iVar7;
        iVar9 = *(int *)(iVar4 + 0x904);
        FUN_ram_02d7e336(*(undefined4 *)(iVar4 + 0x7d4),*(undefined4 *)(iVar4 + 0x970),1);
      }
      iVar10 = *(int *)(iVar4 + 0x970);
      if (iVar10 <= iVar5) {
        *(int *)(param_1 + 8) = iVar7 + iVar10;
      }
    }
    iVar6 = *(int *)(param_1 + 0x10);
    iVar5 = 0;
    do {
      iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
      if (iVar1 != 0) goto LAB_ram_02de4830;
      iVar1 = *(int *)(param_1 + 4);
      if (*(char *)(iVar4 + 0x978) == '\x01') {
        iVar3 = (iVar7 - iVar1) + iVar10;
        *(int *)(iVar4 + 0x970) = iVar3;
        *(int *)(iVar4 + 0x974) = iVar3 >> 0x1f;
      }
      *(int *)(iVar4 + 0x904) = (iVar7 - iVar1) + iVar9;
      FUN_ram_02d7e2fa(*(undefined4 *)(iVar4 + 0x7d4));
    } while ((iVar9 != 0) &&
            (pcVar2 = *(code **)(iVar6 + 8), iVar5 = (*pcVar2)(param_1,pcVar2), iVar5 == 1));
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
    }
LAB_ram_02de4830:
    iVar5 = *(int *)(param_1 + 4);
    if (*(char *)(iVar4 + 0x978) == '\x01') {
      iVar10 = (iVar7 - iVar5) + iVar10;
      *(int *)(iVar4 + 0x970) = iVar10;
      *(int *)(iVar4 + 0x974) = iVar10 >> 0x1f;
    }
    iVar9 = iVar9 + (iVar7 - iVar5);
    *(int *)(iVar4 + 0x904) = iVar9;
    *(int *)(param_1 + 8) = iVar8;
    if (iVar9 == 0) {
      FUN_ram_02d7e2fa(*(undefined4 *)(iVar4 + 0x7d4));
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x7cc);
    }
    FUN_ram_02d7f3a0(*(undefined4 *)(iVar4 + 0x7d4),&local_38,auStack_34);
    if (local_38 != 2) {
      if (local_38 == 1) {
        FUN_ram_02d7f408(*(undefined4 *)(iVar4 + 0x7d4));
      }
      return *(int *)(param_1 + 4) != iVar8;
    }
    *(undefined4 *)(iVar4 + 0x90c) = 0x1e;
    FUN_ram_02d7f408(*(undefined4 *)(iVar4 + 0x7d4));
  }
  return false;
}
