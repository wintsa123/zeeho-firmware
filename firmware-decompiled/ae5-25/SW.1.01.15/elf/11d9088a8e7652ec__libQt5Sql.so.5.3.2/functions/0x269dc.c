// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：revertRow
// 地址：0x269dc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::revertRow(int) */

void __thiscall QSqlTableModel::revertRow(QSqlTableModel *this,int param_1)

{
  if (param_1 < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000269e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0xc))();
  return;
}
