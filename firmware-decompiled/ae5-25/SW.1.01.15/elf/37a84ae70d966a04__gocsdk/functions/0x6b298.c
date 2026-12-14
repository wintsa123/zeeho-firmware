// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006b070、FUN_0006b010、FUN_0006271c、operator_new、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006b298
// 地址：0x6b298
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006b298(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_54 = 0;
  local_2c = __stack_chk_guard;
  *param_1 = param_2;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  FUN_0006b070(&local_54,0);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_0006b070(param_1 + 1,0);
  if (local_54 != 0) {
    iVar8 = param_1[3];
    iVar5 = param_1[4];
    iVar9 = param_1[6];
    iVar6 = param_1[5];
    param_1[3] = local_4c;
    param_1[4] = local_48;
    param_1[5] = local_44;
    param_1[6] = local_40;
    iVar11 = param_1[7];
    iVar7 = param_1[9];
    iVar10 = param_1[10];
    iVar12 = param_1[8];
    param_1[7] = local_3c;
    param_1[8] = local_38;
    param_1[9] = local_34;
    param_1[10] = local_30;
    iVar2 = param_1[1];
    param_1[1] = local_54;
    iVar3 = param_1[2];
    param_1[2] = local_50;
    local_54 = iVar2;
    local_50 = iVar3;
    local_4c = iVar8;
    local_48 = iVar5;
    local_44 = iVar6;
    local_40 = iVar9;
    local_3c = iVar11;
    local_38 = iVar12;
    local_34 = iVar7;
    local_30 = iVar10;
  }
  FUN_0006b010(&local_54);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_2 != 0) {
    iVar2 = 0;
    do {
      puVar4 = (undefined4 *)param_1[7];
      if (puVar4 == (undefined4 *)(param_1[9] + -4)) {
        iVar3 = param_1[10];
        if ((uint)(param_1[2] - (iVar3 - param_1[1] >> 2)) < 2) {
          FUN_0006271c(param_1 + 1,1,0);
          iVar3 = param_1[10];
        }
        pvVar1 = operator_new(0x200);
        *(void **)(iVar3 + 4) = pvVar1;
        if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
          *(undefined4 *)param_1[7] = 0;
        }
        iVar3 = param_1[10];
        param_1[10] = iVar3 + 4;
        iVar3 = *(int *)(iVar3 + 4);
        param_1[8] = iVar3;
        param_1[7] = iVar3;
        param_1[9] = iVar3 + 0x200;
      }
      else {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
        }
        param_1[7] = (int)(puVar4 + 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != param_2);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
