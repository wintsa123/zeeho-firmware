// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000167bc
// 地址：0x167bc
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000167bc(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(4);
    *puVar1 = &QMapDataBase::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    FUN_00016752(puVar1,param_1);
  }
  return puVar1;
}
