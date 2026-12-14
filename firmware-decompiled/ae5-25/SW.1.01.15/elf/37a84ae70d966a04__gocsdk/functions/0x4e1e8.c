// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_000525f4、FUN_000525e8、FUN_0005e0cc，操作全局量 LAB_0004d40c、LAB_0004e36c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004e1e8
// 地址：0x4e1e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004e1e8(int *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  char local_35;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  int local_2c;

  piVar11 = param_1 + 1;
  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_34,param_1[9]);
  iVar2 = FUN_000525e0(piVar11);
  if (iVar2 == 0) {
    uVar10 = 0;
  }
  else if ((param_1[10] == 0) && ((char)param_1[0x14] == '\0')) {
    uVar10 = 0xfffffff5;
  }
  else {
    iVar2 = 0;
    *(undefined1 *)((int)param_1 + 0x51) = 0;
    while (iVar7 = FUN_000525f4(piVar11), iVar2 < iVar7) {
      uVar10 = FUN_000525e8(piVar11,iVar2);
      local_30 = 0;
      local_35 = '\0';
      uVar8 = FUN_0005e0cc(param_2,iVar2);
      uVar3 = FUN_0005e604(param_2);
      uVar4 = FUN_0005e5f4(param_2);
      uVar5 = FUN_0005e0fc(param_2,iVar2);
      uVar9 = *(undefined4 *)(param_1[0x10] + iVar2 * 4);
      piVar6 = (int *)(**(code **)(*(int *)param_1[7] + 0x78))();
      sVar1 = (**(code **)(*piVar6 + 0x20))();
      iVar7 = FUN_0005c854(uVar10,uVar8,uVar3,uVar4,uVar5,uVar9,&local_30,(int)sVar1,&local_35);
      if (iVar7 != 0) {
        if (*(code **)(*param_1 + 0x60) == (code *)&LAB_0004d40c) {
          uVar10 = 0xffffffff;
        }
        else {
          uVar10 = (**(code **)(*param_1 + 0x60))(param_1,uVar10);
        }
        goto LAB_0004e36c;
      }
      *(undefined4 *)(param_1[0x10] + iVar2 * 4) = local_30;
      iVar2 = iVar2 + 1;
      if (local_35 == '\x01') {
        *(undefined1 *)((int)param_1 + 0x51) = 1;
      }
    }
    if (param_1[10] == 0) {
      param_1[0x13] = 0;
      for (iVar2 = 0; iVar7 = FUN_000525f4(piVar11), iVar2 < iVar7; iVar2 = iVar2 + 1) {
        param_1[0x13] = param_1[0x13] + *(int *)(param_1[0x10] + iVar2 * 4);
      }
      uVar10 = 0;
      uVar8 = FUN_000525f4(piVar11);
      iVar2 = FUN_00087e38(param_1[0x13],uVar8);
      *(undefined1 *)(param_1 + 0x14) = 0;
      param_1[0x13] = iVar2;
    }
    else {
      uVar10 = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
  }
LAB_0004e36c:
  FUN_00073d40(auStack_34);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}
