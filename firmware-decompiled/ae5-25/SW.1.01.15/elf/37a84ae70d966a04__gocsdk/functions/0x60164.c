// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_000601c0，根据条件分支处理。
// 名称：FUN_00060164
// 地址：0x60164
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00060164(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;

  puVar8 = (undefined4 *)param_1[1];
  puVar2 = (undefined4 *)*param_1;
  uVar1 = (int)puVar8 - (int)puVar2 >> 2;
  if (0x3fffffff - uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (uVar1 < param_2) {
    uVar7 = uVar1 + param_2;
  }
  else {
    uVar7 = uVar1 * 2;
  }
  bVar10 = 0x3ffffffe < uVar7;
  bVar9 = uVar7 == 0x3fffffff;
  if (uVar7 < 0x40000000) {
    bVar10 = uVar7 <= uVar1;
    bVar9 = uVar1 == uVar7;
  }
  if (!bVar10 || bVar9) {
    if (uVar7 == 0) {
      uVar7 = 0;
      puVar3 = (undefined4 *)0x0;
      goto LAB_000601c0;
    }
    uVar7 = uVar7 << 2;
  }
  else {
    uVar7 = 0xfffffffc;
  }
  puVar3 = operator_new(uVar7);
  puVar2 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
LAB_000601c0:
  puVar5 = puVar3;
  uVar1 = param_2;
  puVar6 = puVar3;
  if (puVar8 != puVar2) {
    puVar5 = puVar2;
    do {
      puVar4 = puVar5 + 1;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
      }
      puVar5 = puVar4;
      puVar6 = puVar6 + 1;
    } while (puVar8 != puVar4);
    puVar5 = (undefined4 *)((int)puVar3 + ((int)puVar8 - (int)(puVar2 + 1) & 0xfffffffcU) + 4);
    puVar6 = puVar5;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (int)puVar3;
  param_1[1] = (int)(puVar6 + param_2);
  param_1[2] = (int)puVar3 + uVar7;
  return;
}
