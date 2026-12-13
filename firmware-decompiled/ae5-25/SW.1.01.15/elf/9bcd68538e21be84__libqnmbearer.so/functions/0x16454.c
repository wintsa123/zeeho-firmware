// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00016454
// 地址：0x16454
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016454(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(4);
    *puVar1 = &QListData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    FUN_000163d2(puVar1,param_1);
  }
  return puVar1;
}
