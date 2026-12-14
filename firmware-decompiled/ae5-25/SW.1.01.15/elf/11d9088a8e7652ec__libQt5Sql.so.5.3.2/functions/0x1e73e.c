// 功能：实现 record：处理相关业务逻辑；调用 QSqlQuery::record、isValid、QSqlRecord::count、value、QSqlRecord::setValue，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：record
// 地址：0x1e73e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::record() const */

void QSqlQuery::record(void)

{
  QSqlRecord *in_r0;
  int iVar1;
  QSqlQuery *in_r1;
  QVariant *pQVar2;
  QVariant aQStack_28 [20];

  (**(code **)(**(int **)(*(int *)in_r1 + 4) + 0x60))();
  iVar1 = isValid(in_r1);
  if (iVar1 != 0) {
    for (pQVar2 = (QVariant *)0x0; iVar1 = QSqlRecord::count(in_r0), (int)pQVar2 < iVar1;
        pQVar2 = pQVar2 + 1) {
      value((int)aQStack_28);
      QSqlRecord::setValue((int)in_r0,pQVar2);
      QVariant::~QVariant(aQStack_28);
    }
  }
  return;
}
