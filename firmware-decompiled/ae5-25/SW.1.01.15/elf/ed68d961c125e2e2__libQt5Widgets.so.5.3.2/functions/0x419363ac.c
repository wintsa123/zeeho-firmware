// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，包含循环遍历。
// 名称：FUN_419363ac
// 地址：0x419363ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419363ac(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)*param_1;
  while (param_1 != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    operator_delete(puVar1);
    puVar1 = puVar2;
  }
  operator_delete(param_1);
  return;
}
