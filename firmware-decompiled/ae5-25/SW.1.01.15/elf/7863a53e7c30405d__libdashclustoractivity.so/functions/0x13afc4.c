// 功能：AmbientLightSetting::LeftOperator：返回上一级页面，从 Menu 取 "AmbientLight" 控件并 SetCurrentWidget 切换。
// 名称：LeftOperator
// 地址：0x13afc4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::LeftOperator(OperatorWidget*) */

void AmbientLightSetting::LeftOperator(OperatorWidget *param_1)

{
  Menu *pMVar1;
  undefined4 uVar2;
  QString aQStack_24 [4];
  QSharedPointer<OperatorWidget> aQStack_20 [12];

  pMVar1 = (Menu *)Menu::GetInstance((QWidget *)0x0);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  QString::QString(aQStack_24,"AmbientLight");
  Menu::GetWidget(aQStack_20,uVar2,aQStack_24);
  Menu::SetCurrentWidget(pMVar1,aQStack_20,1);
  QSharedPointer<OperatorWidget>::~QSharedPointer(aQStack_20);
  QString::~QString(aQStack_24);
  return;
}
