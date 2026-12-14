// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019374、operator_delete，包含循环遍历。
// 名称：FUN_00019e5a
// 地址：0x19e5a
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_00019e5a(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)*param_1;
  while (param_1 != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    FUN_00019374(puVar1 + 2);
    operator_delete(puVar1);
    puVar1 = puVar2;
  }
  return;
}
