// 功能：构造 SystemUpgradeBaseView 对象。
// 名称：SystemUpgradeBaseView
// 地址：0x15ee38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::SystemUpgradeBaseView(QRect, int, QWidget*) */

SystemUpgradeBaseView * __thiscall
SystemUpgradeBaseView::SystemUpgradeBaseView
          (SystemUpgradeBaseView *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6,QWidget *param_7)

{
  QDebug *pQVar1;
  SystemUpgrade *pSVar2;
  Upgrade *pUVar3;
  int iVar4;
  QDebug aQStack_40 [4];
  int local_3c;
  int iStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  DashTheme04::DashTheme04((DashTheme04 *)this,true,param_7);
  *(undefined ***)this = &PTR_metaObject_0212ee2c;
  *(undefined **)(this + 8) = &DAT_0212f340;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x264) = 0;
  *(undefined4 *)(this + 0x268) = 0;
  local_3c = 1;
  iStack_38 = 0x8b;
  local_34 = "../Menu/Upgrade/systemupgradebaseview.cpp";
  local_30 = "SystemUpgradeBaseView::SystemUpgradeBaseView(QRect, int, QWidget*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"SystemUpgradeBaseView::SystemUpgradeBaseView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8b);
  QDebug::operator<<(pQVar1,param_6);
  QDebug::~QDebug(aQStack_40);
  QWidget::setGeometry((QRect *)this);
  Init(this,param_2,param_3,param_4,param_5);
  *(int *)(this + 0x268) = param_6;
  if (param_6 == 1) {
    local_3c = *(int *)(this + 0x260);
    if (local_3c == 0) {
      iVar4 = *(int *)(this + 0x14);
      local_34 = (char *)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
      local_30 = (char *)(*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14));
      iStack_38 = local_3c;
      QString::QString((QString *)aQStack_40,&DAT_001a3e21);
      pSVar2 = operator_new(0xb0);
      SystemUpgrade::SystemUpgrade(pSVar2,local_3c,iStack_38,local_34,local_30,aQStack_40,this);
      *(SystemUpgrade **)(this + 0x260) = pSVar2;
      QString::~QString((QString *)aQStack_40);
    }
  }
  else {
    local_3c = *(int *)(this + 0x264);
    if (local_3c == 0) {
      iVar4 = *(int *)(this + 0x14);
      local_34 = (char *)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
      local_30 = (char *)(*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14));
      iStack_38 = local_3c;
      QString::QString((QString *)aQStack_40,"");
      pUVar3 = operator_new(0xd0);
      Upgrade::Upgrade(pUVar3,local_3c,iStack_38,local_34,local_30,aQStack_40,this);
      *(Upgrade **)(this + 0x264) = pUVar3;
      QString::~QString((QString *)aQStack_40);
      QWidget::lower();
    }
  }
  return this;
}
