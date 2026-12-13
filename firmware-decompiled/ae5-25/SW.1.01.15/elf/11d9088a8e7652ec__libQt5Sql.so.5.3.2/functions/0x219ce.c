// 功能：QSqlRecord：设置 Generated。
// 名称：setGenerated
// 地址：0x219ce
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::setGenerated(QString const&, bool) */

void __thiscall QSqlRecord::setGenerated(QSqlRecord *this,QString *param_1,bool param_2)

{
  int iVar1;

  iVar1 = indexOf((QString *)this);
  setGenerated(this,iVar1,param_2);
  return;
}
