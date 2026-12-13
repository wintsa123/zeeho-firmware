// 功能：功能未能确认；可见对 QStandardItem::QStandardItem 的调用。
// 名称：FUN_41bba97c
// 地址：0x41bba97c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QStandardItem * FUN_41bba97c(int *param_1)

{
  QStandardItem *pQVar1;

  if (param_1 == (int *)0x0) {
    pQVar1 = operator_new(8);
    QStandardItem::QStandardItem(pQVar1);
    return pQVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x41bba988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pQVar1 = (QStandardItem *)(**(code **)(*param_1 + 0x10))();
  return pQVar1;
}
