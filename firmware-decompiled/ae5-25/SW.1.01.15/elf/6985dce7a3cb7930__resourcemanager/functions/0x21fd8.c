// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00021fd8
// 地址：0x21fd8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00021fd8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (puVar2 = (undefined4 *)param_1[5]; puVar2 < (undefined4 *)(iVar1 + 4); puVar2 = puVar2 + 1)
    {
      operator_delete((void *)*puVar2);
    }
    operator_delete((void *)*param_1);
  }
  return param_1;
}
