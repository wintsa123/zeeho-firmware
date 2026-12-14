// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_0005e5dc、FUN_0005e5a8、FUN_0005e0cc，操作全局量 LAB_0004c89c、DAT_00002ee4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004c848
// 地址：0x4c848
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004c848(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int local_44;
  int local_40;
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_30,*(undefined4 *)(param_1 + 0x24));
  iVar2 = FUN_000525e0(param_1 + 4);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x54))();
    if (iVar2 == 0) {
      uVar9 = 0xfffffff5;
      goto LAB_0004c89c;
    }
    local_44 = 0;
    for (iVar2 = 0; iVar3 = FUN_0005e5dc(param_2), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      iVar3 = FUN_0005e5a8(param_2,iVar2);
      piVar4 = (int *)FUN_0005e0cc(param_2,iVar2);
      iVar10 = local_44;
      local_40 = *piVar4;
      if (iVar3 == 0) {
        local_40 = 0;
        iVar3 = *piVar4;
      }
      for (; iVar8 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))(), iVar10 - local_44 < iVar8;
          iVar10 = iVar10 + 1) {
        uVar9 = FUN_000525e8(param_1 + 4,iVar10);
        puVar5 = (undefined4 *)FUN_0005e0fc(param_2,iVar2);
        uVar11 = *puVar5;
        uVar6 = FUN_0005e5f4(param_2);
        sVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x50))();
        puVar7 = (undefined1 *)FUN_00059af0(uVar9,iVar3,local_40,uVar11,uVar6,(int)sVar1);
        if (puVar7 != (undefined1 *)0x0) {
          if (puVar7 == (undefined1 *)0x2ee3) {
            uVar9 = 0xfffffffb;
            goto LAB_0004c89c;
          }
          if ((int)puVar7 < 0x2ee4) {
            if (puVar7 == (undefined1 *)0x2ee1) {
              uVar9 = 0xfffffffc;
              goto LAB_0004c89c;
            }
          }
          else {
            if (puVar7 == &DAT_00002ee4) {
              uVar9 = 0xfffffffa;
              goto LAB_0004c89c;
            }
            if (puVar7 == &DAT_00002f44) {
              uVar9 = 0xfffffff3;
              goto LAB_0004c89c;
            }
          }
          uVar9 = 0xffffffff;
          goto LAB_0004c89c;
        }
      }
      local_44 = iVar10;
    }
  }
  uVar9 = 0;
LAB_0004c89c:
  FUN_00073d40(auStack_30);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
