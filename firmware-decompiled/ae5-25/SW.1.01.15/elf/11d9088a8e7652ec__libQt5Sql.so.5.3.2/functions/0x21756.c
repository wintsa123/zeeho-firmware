// 功能：QSqlRecord：判断是否为 Generated。
// 名称：isGenerated
// 地址：0x21756
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::isGenerated(int) const */

undefined4 __thiscall QSqlRecord::isGenerated(QSqlRecord *this,int param_1)

{
  undefined4 uVar1;
  QSqlField aQStack_28 [28];

  FUN_00021646(aQStack_28,**(undefined4 **)this,param_1);
  uVar1 = QSqlField::isGenerated(aQStack_28);
  QSqlField::~QSqlField(aQStack_28);
  return uVar1;
}
