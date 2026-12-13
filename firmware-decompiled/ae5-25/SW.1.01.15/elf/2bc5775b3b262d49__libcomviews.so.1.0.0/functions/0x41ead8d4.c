// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_41ead8d4
// 地址：0x41ead8d4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ead8d4(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  QString aQStack_48 [4];
  RefCount *pRStack_44;
  RefCount *pRStack_40;
  QDebug aQStack_3c [4];
  char *pcStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;

  if (param_2 != 0) {
    if (((param_2 == 10) && (*(code **)param_4[1] == LogLoadHelper::signalCreateDialog)) &&
       (((undefined4 *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
    return;
  }
  if (param_3 == 0) {
    QMetaObject::activate(param_1,(QMetaObject *)&LogLoadHelper::staticMetaObject,0,(void **)0x0);
    return;
  }
  if (param_3 != 1) {
    return;
  }
  iVar3 = *(int *)param_4[1];
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    return;
  }
  pcStack_38 = (char *)0x1;
  uStack_34 = 0xeb;
  pcStack_30 = "dialog/comdialog.cpp";
  pcStack_2c = "void ComDialog::uploadLogProgessUpdate(int)";
  pcStack_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"uploadLogProgessUpdate pro ==");
  QDebug::operator<<(pQVar1,iVar3);
  QDebug::~QDebug(aQStack_3c);
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar3 == 0x65) {
    pQVar4 = *(QString **)(iVar2 + 0x2c);
    QString::QString((QString *)&pcStack_38,"upload log...failed");
    QLabel::setText(pQVar4);
  }
  else {
    pQVar4 = *(QString **)(iVar2 + 0x2c);
    if (iVar3 != 0x66) {
      __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                ((__gnu_cxx *)&pcStack_38,vsnprintf,0x10,"%d",iVar3);
      QString::QString(aQStack_48,pcStack_38);
      QString::fromUtf8((QString *)&pRStack_44,"upload log...",-1);
      QString::append((QString *)&pRStack_44);
      pRStack_40 = pRStack_44;
      QtPrivate::RefCount::ref(pRStack_44);
      QString::fromUtf8((QString *)aQStack_3c,"%",-1);
      QString::append((QString *)&pRStack_40);
      QString::~QString((QString *)aQStack_3c);
      QLabel::setText(pQVar4);
      QString::~QString((QString *)&pRStack_40);
      QString::~QString((QString *)&pRStack_44);
      QString::~QString(aQStack_48);
      std::__cxx11::string::_M_dispose();
      return;
    }
    QString::QString((QString *)&pcStack_38,"upload log...finish");
    QLabel::setText(pQVar4);
  }
  QString::~QString((QString *)&pcStack_38);
  return;
}
