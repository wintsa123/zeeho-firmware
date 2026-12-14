// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41aee1ba，根据条件分支处理，返回处理结果。
// 名称：FUN_41bc0d2c
// 地址：0x41bc0d2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bc0d2c(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(4);
    *puVar1 = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    FUN_41aee1ba(puVar1,param_1);
  }
  return puVar1;
}
