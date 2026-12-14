// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QToolBar::orientation、QWidgetItem::geometry、QWidget::x、QWidget::y，操作全局量 PTR__QWidgetItem_41a285d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f0bbc
// 地址：0x418f0bbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418f0bbc(int *param_1,int param_2)

{
  bool bVar1;
  QToolBar *this;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QWidget *this_00;
  int local_6c;
  int local_68;
  int local_64;
  int iStack_60;
  int local_5c [2];
  undefined **local_54;
  undefined4 local_50;
  QWidget *local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  this_00 = *(QWidget **)(param_2 + 4);
  this = (QToolBar *)QMetaObject::cast((QObject *)&QToolBar::staticMetaObject);
  if (this == (QToolBar *)0x0) {
    bVar1 = true;
  }
  else {
    iVar2 = QToolBar::orientation(this);
    bVar1 = false;
    if (iVar2 != 2) {
      bVar1 = true;
    }
  }
  local_50 = 0;
  local_54 = &PTR__QWidgetItem_41a285d0;
  local_4c = this_00;
  QWidgetItem::geometry();
  iVar2 = QWidget::x(this_00);
  iVar2 = local_48 - iVar2;
  iVar3 = QWidget::y();
  iVar6 = iVar2 + (local_40 - local_48);
  piVar4 = (int *)FUN_4186e0fe(param_2 + 0x134);
  (**(code **)(*piVar4 + 0x38))(&local_6c,piVar4);
  local_38 = iVar2;
  local_34 = iStack_44 - iVar3;
  QWidget::mapToGlobal((QPoint *)&local_64);
  if (bVar1) {
    iVar7 = (iStack_3c - iStack_44) + 1 + iStack_60;
    QApplication::desktop();
    QDesktopWidget::availableGeometry((QWidget *)&local_38);
    if ((local_2c - local_34) + 1 < iVar7 + local_68) {
      iVar7 = iStack_60 - local_68;
    }
    iVar5 = QWidget::layoutDirection();
    iVar3 = local_64;
    iStack_60 = iVar7;
    if (iVar5 == 1) {
      iVar3 = local_64 + (((iVar6 - iVar2) + 1) - local_6c);
    }
  }
  else {
    piVar4 = (int *)FUN_4186e0fe(param_2 + 0x134);
    iVar3 = (iVar6 - iVar2) + 1 + local_64;
    (**(code **)(*piVar4 + 0x38))(local_5c,piVar4);
    QApplication::desktop();
    QDesktopWidget::availableGeometry((QWidget *)&local_38);
    if ((local_30 - local_38) + 1 < local_5c[0] + iVar3) {
      iVar3 = local_64 - local_6c;
    }
  }
  *param_1 = iVar3;
  param_1[1] = iStack_60;
  QWidgetItem::~QWidgetItem((QWidgetItem *)&local_54);
  return param_1;
}
