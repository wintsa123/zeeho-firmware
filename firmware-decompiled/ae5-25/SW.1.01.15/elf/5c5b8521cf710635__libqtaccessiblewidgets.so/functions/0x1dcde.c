// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::isValid、FUN_0001dcd8、QAbstractScrollArea::viewport，根据条件分支处理，返回处理结果。
// 名称：FUN_0001dcde
// 地址：0x1dcde
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

bool FUN_0001dcde(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = QAccessibleWidget::isValid();
  if ((iVar1 == 0) || (iVar1 = FUN_0001dcd8(param_1), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    FUN_0001dcd8(param_1);
    iVar1 = QAbstractScrollArea::viewport();
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
