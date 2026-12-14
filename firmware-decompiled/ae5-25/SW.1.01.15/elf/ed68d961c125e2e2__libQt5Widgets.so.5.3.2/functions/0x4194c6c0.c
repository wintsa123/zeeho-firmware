// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QTableWidgetItem::QTableWidgetItem，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194c6c0
// 地址：0x4194c6c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTableWidgetItem * FUN_4194c6c0(int param_1)

{
  QTableWidgetItem *pQVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 == (int *)0x0) {
    pQVar1 = operator_new(0x18);
    QTableWidgetItem::QTableWidgetItem(pQVar1,0);
    return pQVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x4194c6d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pQVar1 = (QTableWidgetItem *)(**(code **)(*piVar2 + 8))(piVar2);
  return pQVar1;
}
