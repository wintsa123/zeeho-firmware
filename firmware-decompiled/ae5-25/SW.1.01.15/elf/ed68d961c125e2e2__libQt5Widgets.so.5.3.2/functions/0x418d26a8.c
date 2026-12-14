// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QStyleOptionComboBox::QStyleOptionComboBox、QStyleOption::init、QWidget::style、QWidget::mapToGlobal，操作全局量 LAB_418d275c、LAB_418d274c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d26a8
// 地址：0x418d26a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d26a8(QWidget *param_1,QMouseEvent *param_2)

{
  QWidget *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_b0 [8];
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int iStack_84;
  QStyleOptionComboBox aQStack_80 [96];

  this = (QWidget *)QMetaObject::cast((QObject *)&QDateTimeEdit::staticMetaObject);
  if (this == (QWidget *)0x0) goto LAB_418d275c;
  QStyleOptionComboBox::QStyleOptionComboBox(aQStack_80);
  QStyleOption::init((QStyleOption *)aQStack_80,this);
  piVar1 = (int *)QWidget::style(this);
  (**(code **)(*piVar1 + 0x6c))((QPoint *)&local_a0,piVar1,1,aQStack_80,4,this);
  local_a8 = local_a0;
  local_a4 = local_9c;
  QWidget::mapToGlobal((QPoint *)&local_90);
  iVar2 = local_9c;
  local_98 = local_98 + (local_90 - local_a0);
  local_a0 = local_90;
  local_9c = local_8c;
  local_94 = local_94 + (local_8c - iVar2);
  FUN_4187399e(auStack_b0,param_2 + 0x24);
  iVar2 = QRect::contains((QPoint *)&local_a0,SUB41(auStack_b0,0));
  if (iVar2 == 0) {
    iVar3 = *(int *)(param_1 + 0x14);
    local_88 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
    iStack_84 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
    local_90 = iVar2;
    local_8c = iVar2;
    FUN_4187399e(&local_a8,param_2 + 0x14);
    iVar2 = QRect::contains((QPoint *)&local_90,SUB41(&local_a8,0));
    if (iVar2 != 0) goto LAB_418d274c;
  }
  else {
LAB_418d274c:
    QWidget::setAttribute(param_1,0x36,1);
  }
  FUN_418b51e2(aQStack_80);
LAB_418d275c:
  QWidget::mousePressEvent(param_1,param_2);
  return;
}
