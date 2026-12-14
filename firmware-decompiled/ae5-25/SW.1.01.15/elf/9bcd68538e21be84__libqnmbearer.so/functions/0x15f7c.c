// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00012f78，根据条件分支处理，返回处理结果。
// 名称：FUN_00015f7c
// 地址：0x15f7c
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015f7c(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    *puVar1 = *param_1;
    FUN_00012f78();
  }
  return puVar1;
}
