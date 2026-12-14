// 功能：实现 fromString：处理相关业务逻辑；调用 QDateTimeParser::fromString、QDate::QDate、QTime::QTime、QDateTime::QDateTime、FUN_414d5462，操作全局量 LAB_414f869e、LAB_414f869c，根据条件分支处理，读写参数对象字段。
// 名称：fromString
// 地址：0x414f85dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::fromString(QString const&, QDate*, QTime*) const */

undefined4 __thiscall
QDateTimeParser::fromString(QDateTimeParser *this,QString *param_1,QDate *param_2,QTime *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  uint local_50;
  int iStack_4c;
  QDateTime aQStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QDate aQStack_38 [4];
  int local_34;
  char local_30;

  QDate::QDate(aQStack_38,0x76c,1,1);
  QTime::QTime((QTime *)&local_3c,0,0,0,0);
  QDateTime::QDateTime(aQStack_48,aQStack_38,(QTime *)&local_3c,0);
  local_44 = *(undefined4 *)param_1;
  FUN_414d5462();
  local_40 = 0xffffffff;
  parse((QString *)aQStack_38,(int *)this,(QDateTime *)&local_44,SUB41(&local_40,0));
  if ((local_34 == 2) && (local_30 == '\0')) {
    if (param_3 != (QTime *)0x0) {
      local_3c = QDateTime::time();
      iVar1 = QTime::isValid((QTime *)&local_3c);
      uVar3 = 0;
      if (iVar1 == 0) goto LAB_414f869e;
      *(undefined4 *)param_3 = local_3c;
    }
    if (param_2 != (QDate *)0x0) {
      QDateTime::date();
      uVar2 = iStack_4c + (uint)(0x611006e0 < local_50) + 0xb6;
      bVar4 = uVar2 < 0x16e;
      if (uVar2 == 0x16d) {
        bVar4 = local_50 + 0x9eeff91f < 0x3e147974;
      }
      if (!bVar4) goto LAB_414f869c;
      *(uint *)param_2 = local_50;
      *(int *)(param_2 + 4) = iStack_4c;
    }
    uVar3 = 1;
  }
  else {
LAB_414f869c:
    uVar3 = 0;
  }
LAB_414f869e:
  FUN_414f8c58(aQStack_38);
  FUN_414d7bdc((QDateTime *)&local_44);
  QDateTime::~QDateTime(aQStack_48);
  return uVar3;
}
