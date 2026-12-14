// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_0005e0cc、FUN_0005e604、FUN_0005e0fc、thunk_FUN_00066a3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005233c
// 地址：0x5233c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005233c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_30,*(undefined4 *)(param_1 + 4));
  if (*(char *)(param_1 + 8) != '\0') {
    iVar4 = *(int *)(param_1 + 0x10);
    if ((uint)(*(int *)(param_1 + 0x14) - iVar4) >> 2 != 0) {
      uVar5 = 0;
      do {
        uVar7 = **(undefined4 **)(iVar4 + uVar5 * 4);
        uVar1 = FUN_0005e0cc(param_2,uVar5);
        uVar2 = FUN_0005e604(param_2);
        uVar6 = uVar5 + 1;
        uVar3 = FUN_0005e0fc(param_2,uVar5);
        thunk_FUN_00066a3c(uVar7,uVar1,uVar2,uVar3);
        iVar4 = *(int *)(param_1 + 0x10);
        uVar5 = uVar6;
      } while (uVar6 < (uint)(*(int *)(param_1 + 0x14) - iVar4 >> 2));
    }
  }
  FUN_00073d40(auStack_30);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
