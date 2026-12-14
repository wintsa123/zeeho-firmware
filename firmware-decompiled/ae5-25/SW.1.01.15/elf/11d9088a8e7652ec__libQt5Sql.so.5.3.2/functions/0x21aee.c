// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QString::fromUtf8_helper、FUN_0001f4a6、FUN_00020912、QSqlRecord::count，使用字符串 "%1:"，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x21aee
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSqlRecord const&) */

int * operator<<(int *param_1,int *param_2,QSqlRecord *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  QTextStream *this;
  uint local_80;
  int iStack_7c;
  undefined4 local_64;
  undefined1 auStack_60 [4];
  int local_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  QSqlRecord aQStack_50 [16];
  QString aQStack_40 [28];

  this = (QTextStream *)*param_2;
  QString::fromUtf8_helper((char *)aQStack_40,0x2b6c5);
  QTextStream::operator<<(this,aQStack_40);
  FUN_0001f4a6(aQStack_40);
  puVar1 = (undefined4 *)FUN_00020912(param_2);
  iVar2 = QSqlRecord::count(param_3);
  QTextStream::operator<<((QTextStream *)*puVar1,iVar2);
  puVar1 = (undefined4 *)FUN_00020912(puVar1);
  QTextStream::operator<<((QTextStream *)*puVar1,')');
  FUN_00020912(puVar1);
  iStack_7c = 0;
  for (local_80 = 0; iVar2 = QSqlRecord::count(param_3), (int)local_80 < iVar2;
      local_80 = local_80 + 1) {
    QTextStream::operator<<((QTextStream *)*param_2,'\n');
    uVar3 = FUN_00020912(param_2);
    local_64 = QString::fromLatin1_helper("%1:",3);
    QString::arg(auStack_60,&local_64,local_80,iStack_7c,2,10,0x20);
    piVar4 = (int *)FUN_00020926(uVar3,auStack_60);
    local_5c = *piVar4;
    *(int *)(local_5c + 0xc) = *(int *)(local_5c + 0xc) + 1;
    QSqlRecord::field((QSqlRecord *)aQStack_40,(int)param_3);
    operator<<(auStack_58,&local_5c,(QSqlRecord *)aQStack_40);
    QSqlRecord::value(aQStack_50,(int)param_3);
    QVariant::toString();
    FUN_00020926(auStack_58,auStack_54);
    FUN_0001f4a6(auStack_54);
    QVariant::~QVariant((QVariant *)aQStack_50);
    FUN_00020e7e(auStack_58);
    QSqlField::~QSqlField((QSqlField *)aQStack_40);
    FUN_00020e7e(&local_5c);
    FUN_0001f4a6(auStack_60);
    FUN_0001f4a6(&local_64);
    iStack_7c = iStack_7c + (uint)(0xfffffffe < local_80);
  }
  iVar2 = *param_2;
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  return param_1;
}
