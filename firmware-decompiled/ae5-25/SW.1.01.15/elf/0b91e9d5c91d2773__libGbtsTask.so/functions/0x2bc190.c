// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002bc0b0、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002bc190
// 地址：0x2bc190
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002bc190(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined4 *)FUN_002bc0b0();
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = puVar3;
    puVar6 = param_1;
    do {
      puVar5 = puVar6;
      puVar4 = puVar2;
      puVar6 = puVar5 + 4;
      uVar9 = puVar5[1];
      uVar8 = puVar5[2];
      uVar7 = puVar5[3];
      *puVar4 = *puVar5;
      puVar4[1] = uVar9;
      puVar4[2] = uVar8;
      puVar4[3] = uVar7;
      puVar2 = puVar4 + 4;
    } while (puVar6 != param_1 + 8);
    uVar7 = puVar5[5];
    puVar4[4] = *puVar6;
    puVar4[5] = uVar7;
    puVar3[8] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = puVar3[3] | 0x100;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
