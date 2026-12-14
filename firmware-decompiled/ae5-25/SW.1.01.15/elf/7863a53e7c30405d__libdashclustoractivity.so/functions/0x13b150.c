// 功能：AmbientLightSetting::ReInit：取 Menu 的 "AmbientLight" 当前选中项，把该项 item+0x1c 的配置值载入 this+0xac 并同步 this+0xb4；若值减 1 超过 0x17（不在 1..0x18 范围）则修正为 1，最后刷新控件。
// 名称：ReInit
// 地址：0x13b150
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::ReInit(QSharedPointer<OperatorWidget>) */

void AmbientLightSetting::ReInit(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  QString aQStack_3c [4];
  int local_38 [2];
  int local_30 [5];

  uVar1 = Menu::GetInstance((QWidget *)0x0);
  QString::QString(aQStack_3c,"AmbientLight");
  Menu::GetWidget((QSharedPointer<OperatorWidget> *)local_38,uVar1,aQStack_3c);
  QAbstractItemView::currentIndex();
  QList<configListItem>::QList((QList<configListItem> *)local_30,(QList *)(local_38[0] + 0x8c));
  iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)local_30,local_30[0]);
  uVar1 = *(undefined4 *)(iVar2 + 0x1c);
  QList<configListItem>::~QList((QList<configListItem> *)local_30);
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_38);
  QString::~QString(aQStack_3c);
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xac);
  if (0x17 < *(int *)(param_1 + 0xac) - 1U) {
    *(undefined4 *)(param_1 + 0xac) = 1;
  }
  QWidget::update();
  return;
}
