// 功能：隐藏原视图，编号 4 取 DashTheme04，5 创建或复用升级视图并刷新，6 转入 0xde848 的密码界面，其余取 DashTheme01。选中的对象保存在偏移 0x44。
// 名称：changeTheme
// 地址：0xbbc44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Widget::changeTheme(unsigned char, QVariant) */

undefined4 __thiscall Widget::changeTheme(Widget *this,int param_2,QVariant *param_3)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  QString *this_00;
  uint uVar4;
  SystemUpgradeBaseView *pSVar5;
  int *piVar6;
  int iVar7;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  int local_44;
  QTextStream *local_40;
  SystemUpgradeBaseView *local_3c;
  SystemUpgradeBaseView *pSStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (SystemUpgradeBaseView *)0x1;
  pSStack_38 = (SystemUpgradeBaseView *)0x20;
  local_34 = "dashclustorview/app_ipc/src/widget.cpp";
  local_30 = "virtual BaseTheme* Widget::changeTheme(uint8_t, QVariant)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changeTheme");
  puVar2 = (undefined4 *)QDebug::operator<<(pQVar1,"=========changeTheme============");
  endl((QTextStream *)*puVar2);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  if (*(int *)(this + 0x44) != 0) {
    QWidget::hide();
  }
  *(int *)(this + 0x198) = param_2;
  if (param_2 == 4) {
    uVar3 = DashTheme04::getInstance((QWidget *)this);
  }
  else {
    if (param_2 == 5) {
      local_3c = (SystemUpgradeBaseView *)0x1;
      pSStack_38 = (SystemUpgradeBaseView *)0x2a;
      local_34 = "dashclustorview/app_ipc/src/widget.cpp";
      local_30 = "virtual BaseTheme* Widget::changeTheme(uint8_t, QVariant)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"Widget::changeTheme");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changeTheme");
      QDebug::operator<<(pQVar1,0x2a);
      QDebug::~QDebug((QDebug *)&local_40);
      QtPrivate::QVariantValueHelper<QList<QString>>::metaType
                ((QVariantValueHelper<QList<QString>> *)&local_44,param_3);
      this_00 = (QString *)QList<QString>::operator[]((int)&local_44);
      uVar4 = QString::operator==(this_00,"ota_v2");
      local_3c = (SystemUpgradeBaseView *)0x1;
      pSStack_38 = (SystemUpgradeBaseView *)0x33;
      uVar4 = (uVar4 ^ 1) & 0xff;
      local_34 = "dashclustorview/app_ipc/src/widget.cpp";
      local_30 = "virtual BaseTheme* Widget::changeTheme(uint8_t, QVariant)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"Widget::changeTheme");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changeTheme");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x33);
      QDebug::operator<<(pQVar1,uVar4);
      QDebug::~QDebug((QDebug *)&local_40);
      if (SystemUpgradeBaseView::systemUpgradeBaseView == (SystemUpgradeBaseView *)0x0) {
        iVar7 = *(int *)(this + 0x14);
        local_34 = (char *)(*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10));
        local_30 = (char *)(*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14));
        local_3c = SystemUpgradeBaseView::systemUpgradeBaseView;
        pSStack_38 = SystemUpgradeBaseView::systemUpgradeBaseView;
        pSVar5 = operator_new(0x270);
        SystemUpgradeBaseView::SystemUpgradeBaseView
                  (pSVar5,local_3c,pSStack_38,local_34,local_30,uVar4,this);
        SystemUpgradeBaseView::systemUpgradeBaseView = pSVar5;
      }
      pSVar5 = SystemUpgradeBaseView::systemUpgradeBaseView;
      QtPrivate::QVariantValueHelper<QList<QString>>::metaType
                ((QVariantValueHelper<QList<QString>> *)&local_3c,param_3);
      SystemUpgradeBaseView::InitWidget(pSVar5,(QVariantValueHelper<QList<QString>> *)&local_3c);
      QList<QString>::~QList((QList<QString> *)&local_3c);
      *(SystemUpgradeBaseView **)(this + 0x44) = pSVar5;
      BaseWidget::refreshData((BaseWidget *)this);
      QList<QString>::~QList((QList<QString> *)&local_44);
      goto LAB_000bbe38;
    }
    if (param_2 == 6) {
      uVar3 = ShowPasswordUI((QWidget *)this);
    }
    else {
      uVar3 = DashTheme01::getInstance((QWidget *)this);
    }
  }
  *(undefined4 *)(this + 0x44) = uVar3;
LAB_000bbe38:
  QWidget::show();
  local_3c = (SystemUpgradeBaseView *)0x1;
  pSStack_38 = (SystemUpgradeBaseView *)0x41;
  local_34 = "dashclustorview/app_ipc/src/widget.cpp";
  local_30 = "virtual BaseTheme* Widget::changeTheme(uint8_t, QVariant)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x41);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changeTheme");
  piVar6 = (int *)QDebug::operator<<(pQVar1,"changeTheme=");
  local_44 = *piVar6;
  *(int *)(local_44 + 0xc) = *(int *)(local_44 + 0xc) + 1;
  ::operator<<((QString *)&local_40,(QString *)&local_44,*(undefined4 *)(this + 0x44));
  endl(local_40);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug((QDebug *)&local_44);
  QString::~QString((QString *)aQStack_48);
  QString::~QString((QString *)aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  QWidget::activateWindow();
  QWidget::setFocus(this,7);
  return *(undefined4 *)(this + 0x44);
}
