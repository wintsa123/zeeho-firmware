// 功能：DrivingAssistanceSet::RightOperator：取当前行，若行号有效且（配置字节 0x19 bit1 为 0 或 this+0x60!=0），按需创建 MenuPicInfo 单例，用 GetNextState(标题, item+0x1c, this+0x60) 计算下一状态，调用 VHAL_DrivingAssistanceSet(标题, 下一状态) 下发并打印日志。
// 名称：RightOperator
// 地址：0x13d980
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrivingAssistanceSet::RightOperator(QSharedPointer<OperatorWidget>) */

void DrivingAssistanceSet::RightOperator(DrivingAssistanceSet *param_1)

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
      VHAL_DrivingAssistanceSet(param_1,(QString *)&local_34,iVar3);
      QString::~QString((QString *)&local_34);
      local_34 = (RefCount *)0x1;
      uStack_30 = 0x46;
      local_2c = "../Menu/MenuSet/DrivingAssistanceSet/DrivingAssistanceSet.cpp";
      local_28 = "virtual void DrivingAssistanceSet::RightOperator(QSharedPointer<OperatorWidget>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_38,"DrivingAssistanceSet::RightOperator");
      iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pRVar1);
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)(iVar4 + 0xc));
      QDebug::operator<<(pQVar5,iVar3);
      QDebug::~QDebug(aQStack_38);
    }
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
  return;
}
