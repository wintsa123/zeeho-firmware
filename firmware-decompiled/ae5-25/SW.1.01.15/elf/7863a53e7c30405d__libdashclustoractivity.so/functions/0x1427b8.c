// 功能：单位设置右操作：对选中项轮换下一取值（MenuPicInfo::GetNextState），并通过 VHAL_Unitset 写回。
// 名称：RightOperator
// 地址：0x1427b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* UnitSet::RightOperator(QSharedPointer<OperatorWidget>) */

void UnitSet::RightOperator(UnitSet *param_1)

{
  RefCount *pRVar1;
  int iVar2;
  MenuPicInfo *pMVar3;
  int iVar4;
  QDebug *pQVar5;
  QTextStream *pQVar6;
  int local_3c;
  QDebug aQStack_38 [4];
  RefCount *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QAbstractItemView::currentIndex();
  pRVar1 = local_34;
  QList<configListItem>::QList((QList<configListItem> *)&local_3c,(QList *)(param_1 + 0x8c));
  if (((int)pRVar1 < *(int *)(local_3c + 0xc) - *(int *)(local_3c + 8)) &&
     ((iVar2 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e) ||
      (*(int *)(param_1 + 0x60) != 0)))) {
    if ((MenuPicInfo::m_Instance == (MenuPicInfo *)0x0) || (MenuPicInfo::m_IsDestroy != '\0')) {
      pMVar3 = operator_new(0x28);
      MenuPicInfo::MenuPicInfo(pMVar3,(QWidget *)0x0);
      MenuPicInfo::m_IsDestroy = '\0';
      MenuPicInfo::m_Instance = pMVar3;
    }
    pMVar3 = MenuPicInfo::m_Instance;
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pRVar1);
    local_34 = *(RefCount **)(iVar2 + 0xc);
    QtPrivate::RefCount::ref(local_34);
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pRVar1);
    iVar2 = MenuPicInfo::GetNextState
                      (pMVar3,(QString *)&local_34,*(undefined4 *)(iVar2 + 0x1c),
                       *(undefined4 *)(param_1 + 0x60));
    QString::~QString((QString *)&local_34);
    iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pRVar1);
    local_34 = *(RefCount **)(iVar4 + 0xc);
    QtPrivate::RefCount::ref(local_34);
    VHAL_Unitset(param_1,(QString *)&local_34,iVar2);
    QString::~QString((QString *)&local_34);
    local_34 = (RefCount *)0x1;
    uStack_30 = 0x44;
    local_2c = "../Menu/MenuSet/SystemSet/UnitSet.cpp";
    local_28 = "virtual void UnitSet::RightOperator(QSharedPointer<OperatorWidget>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)
             QDebug::operator<<(aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"UnitSet");
    iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pRVar1);
    pQVar6 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar5,'\"');
    pQVar6 = (QTextStream *)QTextStream::operator<<(pQVar6,(QString *)(iVar4 + 0xc));
    QTextStream::operator<<(pQVar6,'\"');
    pQVar5 = (QDebug *)QDebug::maybeSpace(pQVar5);
    QTextStream::operator<<(*(QTextStream **)pQVar5,iVar2);
    pQVar5 = (QDebug *)QDebug::maybeSpace(pQVar5);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"RightOperator");
    QTextStream::operator<<(*(QTextStream **)pQVar5,0x44);
    QDebug::maybeSpace(pQVar5);
    QDebug::~QDebug(aQStack_38);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
  return;
}
