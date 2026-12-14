// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f2134、QDateTime::timeSpec、QDateTime::offsetFromUtc、QDateTime::timeZone，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x414f4948
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QDateTime const&) */

QDataStream * operator<<(QDataStream *param_1,QDateTime *param_2)

{
  char cVar1;
  QDataStream *pQVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_28;
  QDateTime *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = 0;
  uStack_1c = 0x80000000;
  local_28 = 0xffffffff;
  iVar4 = *(int *)(param_1 + 0x10);
  local_24 = param_2;
  if (0xe < iVar4) {
    FUN_414f2134(*(undefined4 *)param_2,(QDate *)&local_20,&local_28);
    pQVar2 = (QDataStream *)operator<<(param_1,(QDate *)&local_20);
    pQVar2 = (QDataStream *)operator<<(pQVar2,(QTime *)&local_28);
    cVar1 = QDateTime::timeSpec(param_2);
    QDataStream::operator<<(pQVar2,(int)cVar1);
    iVar4 = QDateTime::timeSpec(param_2);
    if (iVar4 == 2) {
      iVar4 = QDateTime::offsetFromUtc(param_2);
      QDataStream::operator<<(param_1,iVar4);
      return param_1;
    }
    iVar4 = QDateTime::timeSpec(param_2);
    if (iVar4 == 3) {
      QDateTime::timeZone();
      operator<<(param_1,(QTimeZone *)&local_24);
      QTimeZone::~QTimeZone((QTimeZone *)&local_24);
      return param_1;
    }
    return param_1;
  }
  if (iVar4 == 0xd) {
    iVar4 = QDateTime::isValid(param_2);
    if (iVar4 == 0) {
      FUN_414f2134(*(undefined4 *)param_2,(QDate *)&local_20,&local_28);
    }
    else {
      QDateTime::toTimeSpec((QDateTime *)&local_24,param_2,1);
      FUN_414f2134(local_24,(QDate *)&local_20,&local_28);
      QDateTime::~QDateTime((QDateTime *)&local_24);
    }
    pQVar2 = (QDataStream *)operator<<(param_1,(QDate *)&local_20);
    pQVar2 = (QDataStream *)operator<<(pQVar2,(QTime *)&local_28);
    cVar1 = QDateTime::timeSpec(param_2);
    iVar4 = (int)cVar1;
  }
  else {
    if (iVar4 < 7) {
      FUN_414f2134(*(undefined4 *)param_2,(QDate *)&local_20,&local_28);
      pQVar2 = (QDataStream *)operator<<(param_1,(QDate *)&local_20);
      operator<<(pQVar2,(QTime *)&local_28);
      return param_1;
    }
    FUN_414f2134(*(undefined4 *)param_2,(QDate *)&local_20,&local_28);
    pQVar2 = (QDataStream *)operator<<(param_1,(QDate *)&local_20);
    operator<<(pQVar2,(QTime *)&local_28);
    if (*(int *)(param_1 + 0x10) < 7) {
      return param_1;
    }
    uVar3 = QDateTime::timeSpec(param_2);
    switch(uVar3) {
    case 0:
      iVar4 = -1;
      break;
    case 1:
      iVar4 = 2;
      break;
    case 2:
      iVar4 = 3;
      break;
    case 3:
      iVar4 = 4;
      break;
    default:
      goto switchD_414f4a56_default;
    }
    pQVar2 = param_1;
  }
  QDataStream::operator<<(pQVar2,iVar4);
switchD_414f4a56_default:
  return param_1;
}
