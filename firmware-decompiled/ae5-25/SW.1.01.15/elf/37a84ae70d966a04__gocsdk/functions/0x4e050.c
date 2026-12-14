// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_00073d40、FUN_000525f4、FUN_00087bc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e050
// 地址：0x4e050
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004e050(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;

  iVar7 = param_1 + 4;
  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_34,*(undefined4 *)(param_1 + 0x24));
  iVar1 = FUN_000525e0(iVar7);
  if (iVar1 != 0) {
    while( true ) {
      iVar5 = *(int *)(param_1 + 0x70);
      FUN_00073d24(auStack_30,iVar5);
      iVar1 = *(int *)(iVar5 + 0x24);
      if (iVar1 == 0) break;
      iVar8 = *(int *)(iVar5 + 0x28);
      uVar9 = *(undefined4 *)(param_1 + 100);
      iVar2 = *(int *)(iVar5 + 0x20) + 1;
      iVar3 = *(int *)(iVar5 + 0x20) * 0xc;
      iVar4 = iVar8 + iVar3;
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar8 + iVar3);
      iVar6 = 0;
      *(undefined4 *)(iVar8 + iVar3) = uVar9;
      uVar9 = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 4) = uVar9;
      uVar9 = *(undefined4 *)(param_1 + 0x6c);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(iVar4 + 8) = uVar9;
      *(int *)(iVar5 + 0x20) = iVar2;
      *(int *)(iVar5 + 0x24) = iVar1 + -1;
      if (iVar2 == (*(int *)(iVar5 + 0x2c) - *(int *)(iVar5 + 0x28) >> 2) * -0x55555555) {
        *(undefined4 *)(iVar5 + 0x20) = 0;
      }
      FUN_00073d40(auStack_30);
      iVar1 = *(int *)(param_1 + 0x68);
      iVar5 = *(int *)(param_1 + 100);
      uVar9 = FUN_000525f4(iVar7);
      iVar1 = FUN_00087bc0(iVar1 - iVar5 >> 1,uVar9);
      for (iVar5 = 0; iVar3 = FUN_000525f4(iVar7), iVar5 < iVar3; iVar5 = iVar5 + 1) {
        uVar9 = FUN_000525e8(iVar7,iVar5);
        iVar3 = *(int *)(param_1 + 100) + iVar6;
        iVar6 = iVar6 + iVar1 * 2;
        FUN_0005ba6c(uVar9,iVar3,iVar1);
      }
    }
    FUN_00073d40(auStack_30);
  }
  FUN_00073d40(auStack_34);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
