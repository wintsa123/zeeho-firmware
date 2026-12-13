// 功能：CfEasyConnectActivity：处理 Creat 事件。
// 名称：onCreat
// 地址：0x49aac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectActivity::onCreat() */

undefined4 __thiscall CfEasyConnectActivity::onCreat(CfEasyConnectActivity *this)

{
  QWidget *pQVar1;
  ClusterView *this_00;
  QDebug *pQVar2;
  int *piVar3;
  QDebug aQStack_38 [4];
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pQVar1 = (QWidget *)spappframework::UIManager::getUIHerarchy(1);
  this_00 = operator_new(0x34);
  ClusterView::ClusterView(this_00,pQVar1);
  (**(code **)(**(int **)(this + 0xc) + 0x10))(*(int **)(this + 0xc),this_00);
  QWidget::show();
  local_2c = 1;
  uStack_28 = 0x4e;
  local_24 = "cfeasyconnectactivity.cpp";
  local_20 = "virtual int CfEasyConnectActivity::onCreat()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[cfeasyconnectactivity]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"onCreat");
  piVar3 = (int *)QDebug::operator<<(pQVar2,"UiObj=");
  local_34 = *piVar3;
  *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
  operator<<(aQStack_30,(QDebug *)&local_34,this_00);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug((QDebug *)&local_34);
  QDebug::~QDebug(aQStack_38);
  return 0;
}
