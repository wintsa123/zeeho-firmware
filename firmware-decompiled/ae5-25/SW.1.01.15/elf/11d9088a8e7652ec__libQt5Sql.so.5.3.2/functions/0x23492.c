// 功能：实现 boundValue：处理相关业务逻辑；调用 QSqlResult::boundValue、FUN_000241e8、FUN_00023f40、QVariant::QVariant、FUN_000240c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：boundValue
// 地址：0x23492
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::boundValue(QString const&) const */

QSqlResult * __thiscall QSqlResult::boundValue(QSqlResult *this,QString *param_1)

{
  uint uVar1;
  int iVar2;
  QSqlResult *pQStack_18;
  QString *local_14;

  iVar2 = *(int *)(param_1 + 4);
  pQStack_18 = this;
  local_14 = param_1;
  FUN_000241e8(&pQStack_18,iVar2 + 0x48);
  local_14 = (QString *)0xffffffff;
  uVar1 = FUN_00023f40(&pQStack_18,0,&local_14);
  iVar2 = *(int *)(iVar2 + 0x44);
  if (uVar1 < *(uint *)(iVar2 + 4)) {
    QVariant::QVariant((QVariant *)this,(QVariant *)(iVar2 + *(int *)(iVar2 + 0xc) + uVar1 * 0x10));
  }
  else {
    *(undefined4 *)(this + 8) = 0x80000000;
    *(undefined4 *)this = 0;
  }
  FUN_000240c4(&pQStack_18);
  return this;
}
