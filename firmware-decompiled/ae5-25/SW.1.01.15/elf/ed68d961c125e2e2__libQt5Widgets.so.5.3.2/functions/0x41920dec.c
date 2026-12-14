// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QFileInfo::QFileInfo、FUN_41920da4，根据条件分支处理，返回处理结果。
// 名称：FUN_41920dec
// 地址：0x41920dec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41920dec(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(8);
    *puVar1 = &QArrayData::shared_null;
    QFileInfo::QFileInfo((QFileInfo *)(puVar1 + 1));
  }
  else {
    puVar1 = operator_new(8);
    FUN_41920da4(puVar1,param_1);
  }
  return puVar1;
}
