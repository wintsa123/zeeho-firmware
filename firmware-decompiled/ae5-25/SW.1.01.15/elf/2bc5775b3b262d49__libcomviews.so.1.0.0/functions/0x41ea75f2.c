// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：uploadLogProgessUpdate
// 地址：0x41ea75f2
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* LogLoadHelper::uploadLogProgessUpdate(int) */

void __thiscall LogLoadHelper::uploadLogProgessUpdate(LogLoadHelper *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  QString aQStack_48 [4];
  RefCount *pRStack_44;
  RefCount *pRStack_40;
  QDebug aQStack_3c [4];
  char *pcStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;

  iVar2 = *(int *)(this + 8);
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
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_3c);
  iVar2 = *(int *)(iVar2 + 0x18);
  if (param_1 == 0x65) {
    pQVar3 = *(QString **)(iVar2 + 0x2c);
    QString::QString((QString *)&pcStack_38,"upload log...failed");
    QLabel::setText(pQVar3);
  }
  else {
    pQVar3 = *(QString **)(iVar2 + 0x2c);
    if (param_1 != 0x66) {
      __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                ((__gnu_cxx *)&pcStack_38,vsnprintf,0x10,"%d",param_1);
      QString::QString(aQStack_48,pcStack_38);
      QString::fromUtf8((QString *)&pRStack_44,"upload log...",-1);
      QString::append((QString *)&pRStack_44);
      pRStack_40 = pRStack_44;
      QtPrivate::RefCount::ref(pRStack_44);
      QString::fromUtf8((QString *)aQStack_3c,"%",-1);
      QString::append((QString *)&pRStack_40);
      QString::~QString((QString *)aQStack_3c);
      QLabel::setText(pQVar3);
      QString::~QString((QString *)&pRStack_40);
      QString::~QString((QString *)&pRStack_44);
      QString::~QString(aQStack_48);
      std::__cxx11::string::_M_dispose();
      return;
    }
    QString::QString((QString *)&pcStack_38,"upload log...finish");
    QLabel::setText(pQVar3);
  }
  QString::~QString((QString *)&pcStack_38);
  return;
}
