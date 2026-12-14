// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_0005e5dc、FUN_000525e8、FUN_0005e264，操作全局量 DAT_00002ee4、LAB_0004ae68，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ae0c
// 地址：0x4ae0c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004ae0c(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int local_48;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_34,*(undefined4 *)(param_1 + 0x24));
  iVar2 = FUN_000525e0(param_1 + 4);
  uVar5 = 0;
  if (iVar2 != 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x54))();
    if ((iVar2 == 0) || ((*(char *)(param_1 + 0x28) != '\0' && (*(char *)(param_1 + 0x34) == '\0')))
       ) {
      uVar5 = 0xfffffff5;
    }
    else {
      *(undefined1 *)(param_1 + 0x35) = 0;
      local_48 = 0;
      for (iVar2 = 0; iVar3 = FUN_0005e5dc(param_2), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        iVar3 = local_48;
        while (iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))(), iVar3 - local_48 < iVar4)
        {
          uVar5 = FUN_000525e8(param_1 + 4,iVar3);
          uVar6 = FUN_0005e264(param_2,iVar2);
          uVar7 = FUN_0005e604(param_2);
          uVar8 = FUN_0005e294(param_2,iVar2);
          uVar9 = FUN_0005e5f4(param_2);
          sVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x50))();
          puVar10 = (undefined1 *)
                    FUN_00058ce8(uVar5,uVar6,uVar7,uVar8,uVar9,(int)sVar1,
                                 *(undefined4 *)(param_1 + 0x30));
          if (puVar10 != (undefined1 *)0x0) {
            if (puVar10 == &DAT_00002ee4) {
              uVar5 = 0xfffffffa;
              goto LAB_0004ae68;
            }
            if (puVar10 != &DAT_00002f12) {
              if (puVar10 == (undefined1 *)0x2ee1) {
                uVar5 = 0xfffffffc;
              }
              else {
                uVar5 = 0xffffffff;
              }
              goto LAB_0004ae68;
            }
          }
          local_30 = 0;
          puVar10 = (undefined1 *)FUN_0005965c(uVar5);
          if (puVar10 != (undefined1 *)0x0) {
            if (puVar10 == &DAT_00002ee4) {
              uVar5 = 0xfffffffa;
            }
            else if (puVar10 == &DAT_00002f12) {
              uVar5 = 0xfffffff3;
            }
            else if (puVar10 == (undefined1 *)0x2ee1) {
              uVar5 = 0xfffffffc;
            }
            else {
              uVar5 = 0xffffffff;
            }
            goto LAB_0004ae68;
          }
          iVar3 = iVar3 + 1;
          if (local_30 == 1) {
            *(undefined1 *)(param_1 + 0x35) = 1;
          }
        }
        local_48 = iVar3;
      }
      *(undefined1 *)(param_1 + 0x34) = 0;
      uVar5 = 0;
    }
  }
LAB_0004ae68:
  FUN_00073d40(auStack_34);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
