// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDateTime::detach、QTimeZone::QTimeZone、QDateTime::QDateTime、QDateTime::~QDateTime，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x414f4c42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QDateTime&) */

QDataStream * operator>>(QDataStream *param_1,QDateTime *param_2)

{
  QDataStream *pQVar1;
  int iVar2;
  signed local_39;
  undefined4 local_38;
  int local_34;
  QTimeZone aQStack_30 [4];
  QDateTime aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;

  QDateTime::detach(param_2);
  local_28 = 0;
  uStack_24 = 0x80000000;
  local_38 = 0xffffffff;
  local_39 = (signed)0x0;
  local_34 = 0;
  QTimeZone::QTimeZone(aQStack_30);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 < 0xf) {
    if (iVar2 == 0xd) {
      pQVar1 = (QDataStream *)operator>>(param_1,(QDate *)&local_28);
      pQVar1 = (QDataStream *)operator>>(pQVar1,(QTime *)&local_38);
      QDataStream::operator>>(pQVar1,&local_39);
      iVar2 = (int)(char)local_39;
      QDateTime::QDateTime(aQStack_2c,(QDate *)&local_28,(QTime *)&local_38,1);
      QDateTime::operator=(param_2,aQStack_2c);
      QDateTime::~QDateTime(aQStack_2c);
      QDateTime::toTimeSpec(aQStack_2c,param_2,iVar2);
      QDateTime::operator=(param_2,aQStack_2c);
    }
    else if (iVar2 < 7) {
      pQVar1 = (QDataStream *)operator>>(param_1,(QDate *)&local_28);
      operator>>(pQVar1,(QTime *)&local_38);
      QDateTime::QDateTime(aQStack_2c,(QDate *)&local_28,(QTime *)&local_38,0,local_34);
      QDateTime::operator=(param_2,aQStack_2c);
    }
    else {
      pQVar1 = (QDataStream *)operator>>(param_1,(QDate *)&local_28);
      pQVar1 = (QDataStream *)operator>>(pQVar1,(QTime *)&local_38);
      QDataStream::operator>>(pQVar1,&local_39);
      if (((int)(char)local_39 - 2U & 0xff) < 3) {
        iVar2 = (char)local_39 + -1;
      }
      else {
        iVar2 = 0;
      }
      QDateTime::QDateTime(aQStack_2c,(QDate *)&local_28,(QTime *)&local_38,iVar2,local_34);
      QDateTime::operator=(param_2,aQStack_2c);
    }
  }
  else {
    pQVar1 = (QDataStream *)operator>>(param_1,(QDate *)&local_28);
    pQVar1 = (QDataStream *)operator>>(pQVar1,(QTime *)&local_38);
    QDataStream::operator>>(pQVar1,&local_39);
    if (local_39 == (signed)0x2) {
      QDataStream::operator>>(param_1,&local_34);
      QDateTime::QDateTime(aQStack_2c,(QDate *)&local_28,(QTime *)&local_38,2,local_34);
      QDateTime::operator=(param_2,aQStack_2c);
    }
    else if (local_39 == (signed)0x3) {
      operator>>(param_1,aQStack_30);
      QDateTime::QDateTime(aQStack_2c,(QDate *)&local_28,(QTime *)&local_38,aQStack_30);
      QDateTime::operator=(param_2,aQStack_2c);
    }
    else {
      QDateTime::QDateTime(aQStack_2c,(QDate *)&local_28,(QTime *)&local_38);
      QDateTime::operator=(param_2,aQStack_2c);
    }
  }
  QDateTime::~QDateTime(aQStack_2c);
  QTimeZone::~QTimeZone(aQStack_30);
  return param_1;
}
