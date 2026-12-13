// 功能：功能未能确认；可见对 QWidget::isHidden、QMessageLogger::debug 的调用。
// 名称：RightOperator
// 地址：0x14f154
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::RightOperator(QSharedPointer<OperatorWidget>) */

void Connection::RightOperator(QWidget *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  BtPhone *this;
  int *piVar3;
  undefined4 uVar4;
  QDebug aQStack_30 [4];
  int local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 == (int *)0x0) {
    iVar1 = QWidget::isHidden(param_1);
    if (iVar1 == 0) {
      local_2c = 1;
      uStack_28 = 0x59;
      local_24 = "../Menu/MenuSet/connection/connection.cpp";
      local_20 = "virtual void Connection::RightOperator(QSharedPointer<OperatorWidget>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_30,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Connection");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RightOperator");
      QDebug::operator<<(pQVar2,0x59);
      QDebug::~QDebug(aQStack_30);
      QAbstractItemView::currentIndex();
      if (local_2c != -1) {
        DeviceListModel::GetIdByRow((int)&local_2c);
        iVar1 = QString::operator==((QString *)&local_2c,&DAT_00189d96);
        QString::~QString((QString *)&local_2c);
        if (iVar1 == 0) {
          DeviceListModel::GetIdByRow((int)&local_2c);
          iVar1 = QString::operator==((QString *)&local_2c,"Wi-Fi");
          QString::~QString((QString *)&local_2c);
          if (iVar1 == 0) {
            return;
          }
          iVar1 = *(int *)(param_1 + 0x14);
          local_24 = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
          local_20 = (char *)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
          local_2c = 0;
          uStack_28 = 0;
          QString::QString((QString *)aQStack_30,"Wi-Fi");
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
          this = operator_new(0x174);
          WifiDevice::WifiDevice
                    ((WifiDevice *)this,local_2c,uStack_28,local_24,local_20,aQStack_30,uVar4);
          QString::~QString((QString *)aQStack_30);
          WifiDevice::InitWidget();
        }
        else {
          iVar1 = *(int *)(param_1 + 0x14);
          local_24 = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
          local_20 = (char *)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
          local_2c = 0;
          uStack_28 = 0;
          QString::QString((QString *)aQStack_30,&DAT_00189d96);
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
          this = operator_new(0xec);
          BtPhone::BtPhone(this,local_2c,uStack_28,local_24,local_20,aQStack_30,uVar4);
          QString::~QString((QString *)aQStack_30);
          BtPhone::InitWidget(this);
        }
        QWidget::show();
        QWidget::hide();
        *(BtPhone **)(param_1 + 0x58) = this;
      }
    }
  }
  else {
    local_2c = 0;
    uStack_28 = 0;
    (**(code **)(*piVar3 + 0xd4))(piVar3,(QSharedPointer<OperatorWidget> *)&local_2c);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
  }
  return;
}
