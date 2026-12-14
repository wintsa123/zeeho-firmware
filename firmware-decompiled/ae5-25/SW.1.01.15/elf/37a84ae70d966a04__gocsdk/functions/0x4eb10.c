// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_000525f4、FUN_000525e8、FUN_0005e5f4，操作全局量 LAB_0004d40c、LAB_0004eb64，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004eb10
// 地址：0x4eb10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004eb10(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;

  piVar6 = param_1 + 1;
  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_34,param_1[8]);
  iVar1 = FUN_000525e0(piVar6);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    iVar1 = 0;
    if ((uint)(param_1[0x17] - param_1[0x16]) >> 1 != 0) {
      param_1[0x17] = param_1[0x16];
    }
    for (; iVar3 = FUN_000525f4(piVar6), iVar1 < iVar3; iVar1 = iVar1 + 1) {
      uVar5 = FUN_000525e8(piVar6,iVar1);
      uVar2 = FUN_0005e5f4(param_2);
      iVar3 = FUN_0005ba10(uVar5,uVar2);
      if (iVar3 != 0) {
        if (*(code **)(*param_1 + 0x60) == (code *)&LAB_0004d40c) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = (**(code **)(*param_1 + 0x60))(param_1,uVar5);
        }
        goto LAB_0004eb64;
      }
      iVar8 = param_1[0x17];
      uVar5 = FUN_0005e3cc(param_2);
      iVar3 = FUN_0005e3cc(param_2);
      iVar4 = FUN_0005e5f4(param_2);
      FUN_0004cdbc(param_1 + 0x16,iVar8,uVar5,iVar3 + iVar4 * 2,0);
    }
    iVar4 = param_1[0x1c];
    FUN_00073d24(auStack_30,iVar4);
    iVar1 = *(int *)(iVar4 + 0x28);
    iVar3 = *(int *)(iVar4 + 0x24);
    if (iVar3 == (*(int *)(iVar4 + 0x2c) - iVar1 >> 2) * -0x55555555) {
      uVar5 = 0;
      FUN_00073d40(auStack_30);
      FUN_0004e050(param_1);
    }
    else {
      iVar7 = param_1[0x16];
      iVar9 = *(int *)(iVar4 + 0x1c) + 1;
      iVar8 = *(int *)(iVar4 + 0x1c) * 0xc;
      iVar10 = iVar1 + iVar8;
      param_1[0x16] = *(int *)(iVar1 + iVar8);
      *(int *)(iVar1 + iVar8) = iVar7;
      iVar1 = param_1[0x17];
      param_1[0x17] = *(int *)(iVar10 + 4);
      *(int *)(iVar10 + 4) = iVar1;
      iVar1 = param_1[0x18];
      param_1[0x18] = *(int *)(iVar10 + 8);
      *(int *)(iVar10 + 8) = iVar1;
      *(int *)(iVar4 + 0x1c) = iVar9;
      *(int *)(iVar4 + 0x24) = iVar3 + 1;
      if (iVar9 == (*(int *)(iVar4 + 0x2c) - *(int *)(iVar4 + 0x28) >> 2) * -0x55555555) {
        *(undefined4 *)(iVar4 + 0x1c) = 0;
      }
      uVar5 = 0;
      FUN_00073d40(auStack_30);
    }
  }
LAB_0004eb64:
  FUN_00073d40(auStack_34);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
