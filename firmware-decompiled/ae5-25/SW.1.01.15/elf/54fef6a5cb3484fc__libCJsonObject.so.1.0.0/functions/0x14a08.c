// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013a10，操作全局量 DAT_0002a0fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014a08
// 地址：0x14a08
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014a08(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  if (param_3 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0x2c) != 0) {
    (*DAT_0002a0fc)();
  }
  uVar1 = FUN_00013a10(param_2);
  piVar2 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_3 + 0x2c) = uVar1;
  if (piVar2 == (int *)0x0) {
    *(int *)(param_1 + 8) = param_3;
    return;
  }
  do {
    piVar3 = piVar2;
    piVar2 = (int *)*piVar3;
  } while ((int *)*piVar3 != (int *)0x0);
  *piVar3 = param_3;
  *(int **)(param_3 + 4) = piVar3;
  return;
}
