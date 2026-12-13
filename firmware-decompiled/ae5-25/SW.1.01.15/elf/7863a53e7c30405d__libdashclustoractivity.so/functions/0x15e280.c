// 功能：功能未能确认；可见对 QCoreApplication::translate、QString 的调用。
// 名称：InitWidget
// 地址：0x15e280
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::InitWidget(OperatorWidget*) */

void __thiscall DownloadUpgrade::InitWidget(DownloadUpgrade *this,OperatorWidget *param_1)

{
  int iVar1;
  undefined4 *local_24;
  undefined4 local_20;
  int local_1c;
  int iStack_18;
  int local_14;

  *(OperatorWidget **)(this + 0xac) = param_1;
  QCoreApplication::translate((char *)&local_24,"TrMenu",&DAT_001a43da,0);
  local_20 = local_24;
  local_24 = &QArrayData::shared_null;
  FUN_0015cd3e(*(undefined4 *)(this + 0x98),(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  FUN_0015cd34(*(undefined4 *)(this + 0x9c),0);
  iVar1 = *(int *)(this + 0x14);
  iStack_18 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  local_14 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_20 = 0x10;
  local_1c = local_14 + -0x4b;
  local_14 = local_14 + -0x38;
  QWidget::setGeometry(*(QRect **)(this + 0x94));
  ConnectSignal(this);
  *(undefined4 *)(this + 0xa0) = 1;
  if (*(int *)(this + 0xa4) != 0) {
    *(undefined4 *)(*(int *)(this + 0xa4) + 0x84) = 1;
  }
  showDownLoadProcess(this,0);
  QWidget::update();
  StartUpdate();
  SystemUpgradeBaseView::SetOperatorWidget
            (*(SystemUpgradeBaseView **)(*(int *)(this + 4) + 8),(OperatorWidget *)this);
  return;
}
