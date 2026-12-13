// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、DeviceListModel::GetIdByRow 的调用。
// 名称：ModeaddOperator
// 地址：0x1579c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::ModeaddOperator(OperatorWidget*) */

void WifiDevice::ModeaddOperator(OperatorWidget *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  WifiFindDevice *this;
  DeviceListModel *this_00;
  QString aQStack_3c [4];
  QDebug aQStack_38 [4];
  int local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QAbstractItemView::currentIndex();
  iVar3 = local_34;
  if (local_34 != -1) {
    DeviceListModel::GetIdByRow((int)aQStack_3c);
    iVar1 = QString::operator==(aQStack_3c,"Wi-Fi");
    if (iVar1 == 0) {
      iVar3 = QString::operator==(aQStack_3c,&DAT_001a3506);
      if (iVar3 != 0) {
        iVar3 = *(int *)(param_1 + 0x14);
        local_2c = (char *)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10));
        local_28 = (char *)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14));
        local_34 = 0;
        local_30 = 0;
        QString::QString((QString *)aQStack_38,&DAT_001a3506);
        uVar5 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
        this = operator_new(0xe0);
        WifiFindDevice::WifiFindDevice
                  (this,local_34,local_30,local_2c,local_28,(QString *)aQStack_38,uVar5);
        QString::~QString((QString *)aQStack_38);
        WifiFindDevice::InitWidget(this);
        *(OperatorWidget **)(this + 0x5c) = param_1;
        QWidget::show();
        QWidget::hide();
        uVar5 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)aQStack_38,"Connection");
        Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_34,uVar5,(QString *)aQStack_38);
        *(WifiFindDevice **)(local_34 + 0x58) = this;
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34)
        ;
        QString::~QString((QString *)aQStack_38);
        local_34 = 1;
        local_30 = 0x12a;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModeaddOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModeaddOperator");
        QDebug::operator<<(pQVar2,0x12a);
        QDebug::~QDebug(aQStack_38);
      }
    }
    else {
      local_34 = 1;
      local_30 = 0xf9;
      local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
      local_28 = "virtual void WifiDevice::ModeaddOperator(OperatorWidget*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_38,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModeaddOperator");
      QDebug::operator<<(pQVar2,0xf9);
      QDebug::~QDebug(aQStack_38);
      iVar3 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),iVar3);
      iVar3 = *(int *)(iVar3 + 0x28);
      local_2c = *(char **)(iVar3 + 4);
      if (local_2c == (char *)0x0) {
        piVar4 = *(int **)(param_1 + 0xa0);
        *(undefined4 *)(iVar3 + 4) = 1;
        local_34 = 0xffffffff;
        local_30 = 0xffffffff;
        local_28 = local_2c;
        iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4,(QSharedPointer<OperatorWidget> *)&local_34);
        if (1 < iVar3) {
          this_00 = *(DeviceListModel **)(param_1 + 0xa0);
          local_34 = 0xffffffff;
          local_30 = 0xffffffff;
          local_2c = (char *)0x0;
          local_28 = (char *)0x0;
          iVar3 = (**(code **)(*(int *)this_00 + 0x3c))
                            (this_00,(QSharedPointer<OperatorWidget> *)&local_34);
          DeviceListModel::RemoveRows(this_00,1,iVar3 + -1);
        }
        local_34 = 1;
        local_30 = 0x101;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModeaddOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setStaState false");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModeaddOperator");
        QDebug::operator<<(pQVar2,0x101);
        QDebug::~QDebug(aQStack_38);
        WifiControl::setStaState(SUB41(*(undefined4 *)(param_1 + 0xbc),0));
        local_34 = 1;
        local_30 = 0x103;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModeaddOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setStaState false");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModeaddOperator");
        QDebug::operator<<(pQVar2,0x103);
        QDebug::~QDebug(aQStack_38);
        param_1[0x168] = (OperatorWidget)0x0;
        QTableView::selectRow(*(int *)(param_1 + 0xa8));
      }
      else {
        *(undefined4 *)(iVar3 + 4) = 0;
        local_30 = 0x109;
        local_34 = 1;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModeaddOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setStaState true");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModeaddOperator");
        QDebug::operator<<(pQVar2,0x109);
        QDebug::~QDebug(aQStack_38);
        WifiControl::setStaState(SUB41(*(undefined4 *)(param_1 + 0xbc),0));
        local_34 = 1;
        local_30 = 0x10b;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModeaddOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setStaState true");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModeaddOperator");
        QDebug::operator<<(pQVar2,0x10b);
        QDebug::~QDebug(aQStack_38);
        AddFindDeviceItem();
        param_1[0x168] = (OperatorWidget)0x1;
        QList<WifiControl::WifiStaInfo>::clear();
        FUN_00154de4(param_1 + 0x128);
        FUN_00154de4(param_1 + 0x148);
        uVar5 = WifiControl::get_save_wifi_info
                          (*(WifiStaInfo **)(param_1 + 0xbc),(int)(param_1 + 0xc0));
        *(undefined4 *)(param_1 + 0x120) = uVar5;
        UpdateDeviceList((WifiDevice *)param_1);
        QTableView::selectRow(*(int *)(param_1 + 0xa8));
        local_34 = 1;
        local_30 = 0x115;
        local_2c = "../Menu/MenuSet/connection/wifidevice.cpp";
        local_28 = "virtual void WifiDevice::ModeaddOperator(OperatorWidget*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_38,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setStaState true");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x120));
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModeaddOperator");
        QDebug::operator<<(pQVar2,0x115);
        QDebug::~QDebug(aQStack_38);
      }
      QWidget::update();
    }
    QString::~QString(aQStack_3c);
  }
  return;
}
