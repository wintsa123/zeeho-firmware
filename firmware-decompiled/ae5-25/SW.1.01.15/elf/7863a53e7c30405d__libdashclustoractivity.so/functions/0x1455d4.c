// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QList 的调用。
// 名称：RightOperator
// 地址：0x1455d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::RightOperator(QSharedPointer<OperatorWidget>) */

void CustomButtons::RightOperator(CustomButtons *param_1)

{
  RefCount *pRVar1;
  ConfigWord *this;
  MenuPicInfo *pMVar2;
  int iVar3;
  int iVar4;
  QDebug *pQVar5;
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
  if ((int)pRVar1 < *(int *)(local_3c + 0xc) - *(int *)(local_3c + 8)) {
    if (ConfigWord::configWord == (ConfigWord *)0x0) {
      this = operator_new(0x20);
      ConfigWord::ConfigWord(this,(QObject *)0x0);
      ConfigWord::configWord = this;
    }
    if ((-1 < (int)((uint)(byte)ConfigWord::configWord[0x19] << 0x1e)) ||
       (*(int *)(param_1 + 0x60) != 0)) {
      if ((MenuPicInfo::m_Instance == (MenuPicInfo *)0x0) || (MenuPicInfo::m_IsDestroy != '\0')) {
        pMVar2 = operator_new(0x28);
        MenuPicInfo::MenuPicInfo(pMVar2,(QWidget *)0x0);
        MenuPicInfo::m_IsDestroy = '\0';
        MenuPicInfo::m_Instance = pMVar2;
      }
      pMVar2 = MenuPicInfo::m_Instance;
      iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pRVar1);
      local_34 = *(RefCount **)(iVar3 + 0xc);
      QtPrivate::RefCount::ref(local_34);
      iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pRVar1);
      iVar3 = MenuPicInfo::GetNextState
                        (pMVar2,(QString *)&local_34,*(undefined4 *)(iVar3 + 0x1c),
                         *(undefined4 *)(param_1 + 0x60));
      QString::~QString((QString *)&local_34);
      iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pRVar1);
      local_34 = *(RefCount **)(iVar4 + 0xc);
      QtPrivate::RefCount::ref(local_34);
      VHAL_CustomButtons(param_1,(QString *)&local_34,iVar3);
      QString::~QString((QString *)&local_34);
      local_34 = (RefCount *)0x1;
      uStack_30 = 0x48;
      local_2c = "../Menu/MenuSet/SystemSet/CustomButtons.cpp";
      local_28 = "virtual void CustomButtons::RightOperator(QSharedPointer<OperatorWidget>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)
               QDebug::operator<<(aQStack_38,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"CustomButtons");
      iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pRVar1);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)(iVar4 + 0xc));
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,iVar3);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"RightOperator");
      QDebug::operator<<(pQVar5,0x48);
      QDebug::~QDebug(aQStack_38);
    }
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
  return;
}
