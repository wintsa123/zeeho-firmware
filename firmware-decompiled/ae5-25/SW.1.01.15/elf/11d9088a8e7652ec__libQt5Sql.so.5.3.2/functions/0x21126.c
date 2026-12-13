// 功能：构造 QSqlField 对象。
// 名称：QSqlField
// 地址：0x21126
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::QSqlField(QString const&, QVariant::Type) */

QSqlField * __thiscall QSqlField::QSqlField(QSqlField *this,undefined4 *param_1,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  Private aPStack_30 [20];

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0x80000000;
  puVar2 = operator_new(0x38);
  *puVar2 = 1;
  puVar2[1] = *param_1;
  FUN_0001f3dc();
  puVar2[3] = param_3;
  *(byte *)(puVar2 + 2) = *(byte *)(puVar2 + 2) & 0xfe;
  puVar2[4] = 0xffffffff;
  puVar2[5] = 0xffffffff;
  puVar2[6] = 0xffffffff;
  puVar2[0xc] = 0xffffffff;
  bVar1 = *(byte *)(puVar2 + 0xd);
  puVar2[10] = 0x80000000;
  puVar2[8] = 0;
  *(undefined4 **)(this + 0x10) = puVar2;
  *(byte *)(puVar2 + 0xd) = bVar1 & 0xfc | 1;
  QVariant::QVariant((QVariant *)aPStack_30,param_3);
  std::swap<QVariant::Private>((Private *)this,aPStack_30);
  QVariant::~QVariant((QVariant *)aPStack_30);
  return this;
}
