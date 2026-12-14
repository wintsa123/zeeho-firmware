// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_000525f4、FUN_0004e7c0、FUN_000525e8，操作全局量 LAB_0004d40c、LAB_0004eab4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004e8ec
// 地址：0x4e8ec
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004e8ec(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  int local_2c;

  piVar7 = param_1 + 1;
  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_34,param_1[9]);
  iVar1 = FUN_000525e0(piVar7);
  if (iVar1 != 0) {
    if (param_1[10] == 0) {
      uVar6 = FUN_000525f4(piVar7);
      FUN_0004e7c0(param_1 + 0x10,uVar6,param_1 + 0x13);
      for (iVar1 = 0; iVar5 = FUN_000525f4(piVar7), iVar1 < iVar5; iVar1 = iVar1 + 1) {
        uVar6 = FUN_000525e8(piVar7,iVar1);
        uVar2 = FUN_0005e0fc(param_2,iVar1);
        uVar3 = FUN_0005e604(param_2);
        uVar4 = FUN_0005e5f4(param_2);
        iVar5 = FUN_0005b740(uVar6,uVar2,uVar3,uVar4);
        if (iVar5 != 0) {
          if (*(code **)(*param_1 + 0x60) == (code *)&LAB_0004d40c) goto LAB_0004eab4;
          uVar6 = (**(code **)(*param_1 + 0x60))(param_1,uVar6);
          goto LAB_0004e954;
        }
      }
    }
    else if (param_1[10] == 1) {
      for (iVar1 = 0; iVar5 = FUN_000525f4(piVar7), iVar1 < iVar5; iVar1 = iVar1 + 1) {
        uVar6 = FUN_000525e8(piVar7,iVar1);
        local_30 = 0;
        uVar2 = FUN_0005e0fc(param_2,iVar1);
        uVar3 = FUN_0005e604(param_2);
        uVar4 = FUN_0005e5f4(param_2);
        iVar5 = FUN_0005baa0(uVar6,uVar2,uVar3,uVar4,param_1[0x13],&local_30);
        *(undefined4 *)(param_1[0x10] + iVar1 * 4) = local_30;
        if (iVar5 != 0) {
          if (*(code **)(*param_1 + 0x60) == (code *)&LAB_0004d40c) {
LAB_0004eab4:
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = (**(code **)(*param_1 + 0x60))(param_1,uVar6);
          }
          goto LAB_0004e954;
        }
      }
    }
  }
  uVar6 = 0;
LAB_0004e954:
  FUN_00073d40(auStack_34);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
