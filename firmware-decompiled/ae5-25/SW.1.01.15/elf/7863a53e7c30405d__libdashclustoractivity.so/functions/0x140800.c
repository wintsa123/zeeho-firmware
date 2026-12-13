// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QList 的调用。
// 名称：RightOperator
// 地址：0x140800
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LightSet::RightOperator(QSharedPointer<OperatorWidget>) */

void LightSet::RightOperator(FirstBaseWidget *param_1)

{
  char *pcVar1;
  int iVar2;
  ConfigWord *this;
  int iVar3;
  QDebug *pQVar4;
  int local_44;
  QString aQStack_40 [4];
  QDebug aQStack_3c [4];
  char *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  QAbstractItemView::currentIndex();
  pcVar1 = local_38;
  QList<configListItem>::QList((QList<configListItem> *)&local_44,(QList *)(param_1 + 0x8c));
  if ((int)pcVar1 < *(int *)(local_44 + 0xc) - *(int *)(local_44 + 8)) {
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_44,(int)pcVar1);
    iVar2 = *(int *)(iVar2 + 0x1c);
    if (ConfigWord::configWord == (ConfigWord *)0x0) {
      this = operator_new(0x20);
      ConfigWord::ConfigWord(this,(QObject *)0x0);
      ConfigWord::configWord = this;
    }
    if ((-1 < (int)((uint)(byte)ConfigWord::configWord[0x19] << 0x1e)) ||
       (*(int *)(param_1 + 0x60) != 0)) {
      QString::QString((QString *)&local_38,
                       "echo %1 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable");
      QString::arg(aQStack_40,(QString *)&local_38,iVar2 != 0,0,0,10,0x20);
      QString::~QString((QString *)&local_38);
      QString::toStdString_abi_cxx11_();
      system(local_38);
      std::__cxx11::string::_M_dispose();
      iVar3 = PropertyDelegate::GetBlackLight();
      if (iVar2 == 0) {
        QString::QString((QString *)&local_38,"no");
        PropertyDelegate::SetSYSPRO_NAME_AUTOLIGHT((QString *)&local_38);
        QString::~QString((QString *)&local_38);
        PropertyDelegate::SetBlackLight(iVar3);
        iVar2 = BlackLight_LightLevel(iVar3);
      }
      else {
        QString::QString((QString *)&local_38,"yes");
        PropertyDelegate::SetSYSPRO_NAME_AUTOLIGHT((QString *)&local_38);
        iVar2 = 0;
        QString::~QString((QString *)&local_38);
      }
      FirstBaseWidget::SetStateData(param_1,(int)pcVar1,iVar2,true);
      FirstBaseWidget::SetSelectRow(param_1,(int)pcVar1);
      local_38 = (char *)0x1;
      uStack_34 = 0x4f;
      local_30 = "../Menu/MenuSet/SystemSet/LightSet.cpp";
      local_2c = "virtual void LightSet::RightOperator(QSharedPointer<OperatorWidget>)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)
               QDebug::operator<<(aQStack_3c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"LightSet");
      iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_44,(int)pcVar1);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)(iVar3 + 0xc));
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar2);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"RightOperator");
      QDebug::operator<<(pQVar4,0x4f);
      QDebug::~QDebug(aQStack_3c);
      QString::~QString(aQStack_40);
    }
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_44);
  return;
}
