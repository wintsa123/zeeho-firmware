// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，操作全局量 PTR_FUN_000156dc_1_00027e34，根据条件分支处理，包含循环遍历。
// 名称：FUN_000156dc
// 地址：0x156dc
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000156dc(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar1 = param_1 + 1;
  puVar3 = (undefined4 *)*puVar1;
  *param_1 = &PTR_FUN_000156dc_1_00027e34;
  if (puVar3 != puVar1) {
    do {
      piVar2 = (int *)puVar3[2];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)param_1[1];
    while (puVar1 != puVar3) {
      puVar4 = (undefined4 *)*puVar3;
      operator_delete(puVar3);
      puVar3 = puVar4;
    }
  }
  return param_1;
}
