// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QList 的调用。
// 名称：RightOperator
// 地址：0x141ae0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LanguageSet::RightOperator(QSharedPointer<OperatorWidget>) */

void LanguageSet::RightOperator(int param_1)

{
  RefCount *pRVar1;
  int iVar2;
  QDebug *pQVar3;
  QTextStream *pQVar4;
  int local_34;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QAbstractItemView::currentIndex();
  pRVar1 = local_2c;
  QList<configListItem>::QList((QList<configListItem> *)&local_34,(QList *)(param_1 + 0x8c));
  if ((int)pRVar1 < *(int *)(local_34 + 0xc) - *(int *)(local_34 + 8)) {
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_34,(int)pRVar1);
    local_2c = *(RefCount **)(iVar2 + 0xc);
    QtPrivate::RefCount::ref(local_2c);
    VHAL_Languageset(param_1,(QString *)&local_2c,1);
    QString::~QString((QString *)&local_2c);
    local_2c = (RefCount *)0x1;
    uStack_28 = 0x3b;
    local_24 = "../Menu/MenuSet/SystemSet/LanguageSet.cpp";
    local_20 = "virtual void LanguageSet::RightOperator(QSharedPointer<OperatorWidget>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"LanguageSet");
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_34,(int)pRVar1);
    pQVar4 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar3,'\"');
    pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,(QString *)(iVar2 + 0xc));
    QTextStream::operator<<(pQVar4,'\"');
    pQVar3 = (QDebug *)QDebug::maybeSpace(pQVar3);
    QTextStream::operator<<(*(QTextStream **)pQVar3,1);
    pQVar3 = (QDebug *)QDebug::maybeSpace(pQVar3);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
    QTextStream::operator<<(*(QTextStream **)pQVar3,0x3b);
    QDebug::maybeSpace(pQVar3);
    QDebug::~QDebug(aQStack_30);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_34);
  return;
}
