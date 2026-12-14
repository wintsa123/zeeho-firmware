// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_0005e5dc、FUN_000525e8、FUN_0005e264，操作全局量 DAT_00002ee4、DAT_00002f12，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004b720
// 地址：0x4b720
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004b720(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int local_44;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_34,*(undefined4 *)(param_1 + 0x20));
  iVar2 = FUN_000525e0(param_1 + 4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    local_44 = 0;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
    for (; iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))(), local_44 < iVar2;
        local_44 = local_44 + 1) {
      for (iVar2 = 0; iVar8 = FUN_0005e5dc(param_2), iVar2 < iVar8; iVar2 = iVar2 + 1) {
        uVar3 = FUN_000525e8(param_1 + 4,0);
        puVar4 = (undefined4 *)FUN_0005e264(param_2,iVar2);
        uVar10 = *puVar4;
        uVar5 = FUN_0005e5f4(param_2);
        puVar6 = (undefined1 *)FUN_00058b80(uVar3,uVar10,uVar5);
        if (puVar6 != (undefined1 *)0x0) {
          if (puVar6 == &DAT_00002ee4) {
            uVar3 = 0xfffffffa;
          }
          else if (puVar6 == &DAT_00002f12) {
            uVar3 = 0xfffffff3;
          }
          else if (puVar6 == (undefined1 *)0x2ee1) {
            uVar3 = 0xfffffffc;
          }
          else {
            uVar3 = 0xffffffff;
          }
          goto LAB_0004b888;
        }
        uVar5 = *(undefined4 *)(param_1 + 0x44);
        puVar4 = (undefined4 *)FUN_0005e264(param_2,iVar2);
        uVar3 = *puVar4;
        piVar7 = (int *)FUN_0005e264(param_2,iVar2);
        iVar9 = *piVar7;
        iVar8 = FUN_0005e5f4(param_2);
        FUN_0004b4a8(param_1 + 0x40,uVar5,uVar3,iVar9 + iVar8 * 4,0);
      }
    }
    iVar9 = *(int *)(param_1 + 0x58);
    FUN_00073d24(auStack_30,iVar9);
    iVar2 = *(int *)(iVar9 + 0x28);
    iVar8 = *(int *)(iVar9 + 0x24);
    if (iVar8 == (*(int *)(iVar9 + 0x2c) - iVar2 >> 2) * -0x55555555) {
      uVar3 = 0;
      FUN_00073d40(auStack_30);
      FUN_0004abfc(param_1);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x40);
      iVar11 = *(int *)(iVar9 + 0x1c) + 1;
      iVar1 = *(int *)(iVar9 + 0x1c) * 0xc;
      iVar12 = iVar2 + iVar1;
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar2 + iVar1);
      *(undefined4 *)(iVar2 + iVar1) = uVar3;
      uVar3 = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar12 + 4);
      *(undefined4 *)(iVar12 + 4) = uVar3;
      uVar3 = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar12 + 8);
      *(undefined4 *)(iVar12 + 8) = uVar3;
      *(int *)(iVar9 + 0x1c) = iVar11;
      *(int *)(iVar9 + 0x24) = iVar8 + 1;
      if (iVar11 == (*(int *)(iVar9 + 0x2c) - *(int *)(iVar9 + 0x28) >> 2) * -0x55555555) {
        *(undefined4 *)(iVar9 + 0x1c) = 0;
      }
      uVar3 = 0;
      FUN_00073d40(auStack_30);
    }
  }
LAB_0004b888:
  FUN_00073d40(auStack_34);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
