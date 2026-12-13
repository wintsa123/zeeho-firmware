// 功能：SystemUpgrade InitWidget 中可见取本地化文本、更新标签文本、请求重绘，间接调用目标待核。
// 名称：InitWidget
// 地址：0x15fd28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::InitWidget(QList<QString>) */

void __thiscall SystemUpgrade::InitWidget(SystemUpgrade *this,int *param_2)

{
  QDebug *pQVar1;
  int *piVar2;
  undefined4 uVar3;
  QDebug aQStack_44 [4];
  int local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x5b;
  local_30 = "../Menu/Upgrade/systemupgrade.cpp";
  local_2c = "void SystemUpgrade::InitWidget(QList<QString>)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_44,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  piVar2 = (int *)QDebug::operator<<(pQVar1,"SystemUpgrade");
  local_40 = *piVar2;
  *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
  ::operator<<((QDebug *)&local_3c,(QDebug *)&local_40,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"InitWidget");
  QDebug::operator<<(pQVar1,0x5b);
  QDebug::~QDebug((QDebug *)&local_3c);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug(aQStack_44);
  QCoreApplication::translate((char *)&local_3c,"TrMenu",&DAT_001a46b4,0);
  local_38 = local_3c;
  local_3c = &QArrayData::shared_null;
  if (*(QString **)(this + 0x9c) != (QString *)0x0) {
    QLabel::setText(*(QString **)(this + 0x9c));
  }
  QString::~QString((QString *)&local_38);
  QString::~QString((QString *)&local_3c);
  QWidget::raise();
  local_38 = 0;
  uStack_34 = 0;
  (**(code **)(*(int *)this + 0x100))(this,(QString *)&local_38);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_38);
  if (*(int *)(*param_2 + 0xc) != *(int *)(*param_2 + 8)) {
    QCoreApplication::translate((char *)&local_3c,"TrMenu",&DAT_001a3e6b,0);
    QList<QString>::operator[]((int)param_2);
    QString::append((QString *)&local_3c);
    QString::toStdString_abi_cxx11_();
    slot_Version(this,(QString *)&local_38);
    std::__cxx11::string::_M_dispose();
    QString::~QString((QString *)&local_3c);
  }
  if (*(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8) == 2) {
    QList<QString>::operator[]((int)param_2);
    QString::toStdString_abi_cxx11_();
    slot_ShowUpdateInfo(this,(QString *)&local_38);
    std::__cxx11::string::_M_dispose();
  }
  uVar3 = QAbstractScrollArea::verticalScrollBar();
  QAbstractSlider::triggerAction(uVar3,5);
  QWidget::update();
  return;
}
