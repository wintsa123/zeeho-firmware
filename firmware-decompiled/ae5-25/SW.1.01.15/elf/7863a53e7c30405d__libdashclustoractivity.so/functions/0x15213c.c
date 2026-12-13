// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、DeviceListModel::GetIdByRow 的调用。
// 名称：ModeaddOperator
// 地址：0x15213c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::ModeaddOperator(OperatorWidget*) */

void BtPhone::ModeaddOperator(OperatorWidget *param_1)

{
  int iVar1;
  BtFindDevice *this;
  QDebug *pQVar2;
  undefined4 uVar3;
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  int local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QAbstractItemView::currentIndex();
  if (local_34 != -1) {
    DeviceListModel::GetIdByRow((int)aQStack_3c);
    iVar1 = QString::operator==(aQStack_3c,&DAT_001a2ea8);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x14);
      local_2c = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
      local_28 = (char *)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
      local_34 = 0;
      uStack_30 = 0;
      QString::QString(aQStack_38,&DAT_001a2ea8);
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
      this = operator_new(0xe4);
      BtFindDevice::BtFindDevice(this,local_34,uStack_30,local_2c,local_28,aQStack_38,uVar3);
      QString::~QString(aQStack_38);
      BtFindDevice::InitWidget(this);
      *(OperatorWidget **)(this + 0x5c) = param_1;
      QWidget::show();
      QWidget::hide();
      uVar3 = Menu::GetInstance((QWidget *)0x0);
      QString::QString(aQStack_38,"Connection");
      Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_34,uVar3,aQStack_38);
      *(BtFindDevice **)(local_34 + 0x58) = this;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString(aQStack_38);
      local_34 = 1;
      uStack_30 = 0xbf;
      local_2c = "../Menu/MenuSet/connection/btphone.cpp";
      local_28 = "virtual void BtPhone::ModeaddOperator(OperatorWidget*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)aQStack_38,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModeaddOperator");
      QDebug::operator<<(pQVar2,0xbf);
      QDebug::~QDebug((QDebug *)aQStack_38);
    }
    QString::~QString(aQStack_3c);
  }
  return;
}
