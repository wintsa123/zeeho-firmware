// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003fd04
// 地址：0x3fd04
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003fd04(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                 char param_7)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int *piVar8;
  undefined2 *puVar9;
  int local_38;

  iVar1 = __stack_chk_guard;
  if (param_7 == '\0') {
    local_38 = *(int *)(param_1 + 0x28);
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = 0;
    local_38 = 0;
  }
  param_5 = param_5 - param_6;
  if (param_2 - local_38 < param_5) {
    param_5 = param_2 - local_38;
  }
  puVar6 = *(undefined2 **)(param_1 + 0x18);
  if (0 < (int)puVar6) {
    piVar8 = param_4 + (int)puVar6;
    puVar9 = (undefined2 *)(param_3 + local_38 * 2);
    do {
      piVar5 = param_4 + 1;
      if (0 < param_5) {
        puVar6 = puVar9;
      }
      puVar2 = (undefined2 *)(*param_4 + param_6 * 2);
      if (0 < param_5) {
        puVar3 = puVar2;
        puVar7 = puVar6;
        do {
          puVar6 = puVar7 + 1;
          puVar4 = puVar3 + 1;
          *puVar3 = *puVar7;
          puVar3 = puVar4;
          puVar7 = puVar6;
        } while (puVar4 != puVar2 + param_5);
      }
      puVar9 = puVar9 + param_2;
      param_4 = piVar5;
    } while (piVar5 != piVar8);
  }
  local_38 = local_38 + param_5;
  *(int *)(param_1 + 0x28) = local_38;
  if (local_38 < param_2) {
    local_38 = 0;
  }
  else {
    local_38 = (param_5 + param_2 + -1 + param_6) - local_38;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_38);
  }
  return;
}
