// 功能：实现 actionEvent：处理相关业务逻辑；调用 QMenu::actionEvent、QWidget::setAttribute、FUN_4186e0fe、QWidget::insertAction、QWidget::removeAction，使用字符串 "2triggered()"，根据条件分支处理，读写参数对象字段。
// 名称：actionEvent
// 地址：0x418e9fc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::actionEvent(QActionEvent*) */

void __thiscall QMenu::actionEvent(QMenu *this,QActionEvent *param_1)

{
  short sVar1;
  QWidget *pQVar2;
  QMenu *pQVar3;
  QWidgetAction *this_00;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int local_2c;
  QWidgetAction *local_28 [2];

  iVar8 = *(int *)(this + 4);
  *(byte *)(iVar8 + 0x100) = *(byte *)(iVar8 + 0x100) | 1;
  QWidget::setAttribute(this,0x2a,0);
  pQVar2 = (QWidget *)FUN_4186e0fe(iVar8 + 0x164);
  if ((pQVar2 != (QWidget *)0x0) &&
     (pQVar3 = (QMenu *)FUN_4186e0fe(*(int *)(pQVar2 + 4) + 0x1a8), this == pQVar3)) {
    if (*(short *)(param_1 + 8) == 0x72) {
      QWidget::insertAction(pQVar2,*(QAction **)(param_1 + 0x10),*(QAction **)(param_1 + 0xc));
    }
    else if (*(short *)(param_1 + 8) == 0x73) {
      QWidget::removeAction(pQVar2,*(QAction **)(param_1 + 0xc));
    }
  }
  if (*(short *)(param_1 + 8) == 0x72) {
    bVar10 = *(byte *)(iVar8 + 0x160) & 2;
    if ((*(byte *)(iVar8 + 0x160) & 2) == 0) {
      QObject::connect((Connection *)local_28,*(undefined4 *)(param_1 + 0xc),"2triggered()",this,
                       "1_q_actionTriggered()",bVar10);
      QMetaObject::Connection::~Connection((Connection *)local_28);
      QObject::connect((Connection *)local_28,*(undefined4 *)(param_1 + 0xc),"2hovered()",this,
                       "1_q_actionHovered()",bVar10);
      QMetaObject::Connection::~Connection((Connection *)local_28);
    }
    this_00 = (QWidgetAction *)QMetaObject::cast((QObject *)&QWidgetAction::staticMetaObject);
    if ((this_00 != (QWidgetAction *)0x0) &&
       (local_2c = QWidgetAction::requestWidget(this_00,(QWidget *)this), local_2c != 0)) {
      local_28[0] = this_00;
      FUN_418ecf38(iVar8 + 0x110,local_28,&local_2c);
    }
  }
  else if (*(short *)(param_1 + 8) == 0x73) {
    QObject::disconnect(*(QObject **)(param_1 + 0xc),(char *)0x0,(QObject *)this,(char *)0x0);
    if (*(int *)(iVar8 + 0x128) == *(int *)(param_1 + 0xc)) {
      *(undefined4 *)(iVar8 + 0x128) = 0;
    }
    pQVar2 = (QWidget *)QMetaObject::cast((QObject *)&QWidgetAction::staticMetaObject);
    if ((pQVar2 != (QWidget *)0x0) &&
       (local_28[0] = (QWidgetAction *)pQVar2, iVar4 = FUN_418ece88(iVar8 + 0x110,local_28),
       iVar4 != 0)) {
      QWidgetAction::releaseWidget(pQVar2);
    }
    local_28[0] = *(QWidgetAction **)(param_1 + 0xc);
    FUN_418ecfac(iVar8 + 0x110,local_28);
  }
  iVar9 = iVar8 + 400;
  iVar4 = FUN_4188b07a(iVar9);
  if (iVar4 == 0) {
    sVar1 = *(short *)(param_1 + 8);
    piVar5 = (int *)FUN_4186e0fe(iVar9);
    if (sVar1 == 0x72) {
      piVar5 = (int *)(**(code **)(*piVar5 + 0x70))();
      (**(code **)(*piVar5 + 0x30))(piVar5,*(undefined4 *)(param_1 + 0xc));
      QObject::connect((Connection *)local_28,piVar5,"2activated()",*(undefined4 *)(param_1 + 0xc),
                       "1trigger()",0);
      QMetaObject::Connection::~Connection((Connection *)local_28);
      QObject::connect((Connection *)local_28,piVar5,"2hovered()",*(undefined4 *)(param_1 + 0xc),
                       "2hovered()",0);
      QMetaObject::Connection::~Connection((Connection *)local_28);
      FUN_418e81c6(*(undefined4 *)(param_1 + 0xc),piVar5);
      piVar6 = (int *)FUN_4186e0fe(iVar9);
      uVar7 = (**(code **)(*piVar6 + 0x6c))(piVar6,*(undefined4 *)(param_1 + 0x10));
      piVar6 = (int *)FUN_4186e0fe(iVar9);
      (**(code **)(*piVar6 + 0x30))(piVar6,piVar5,uVar7);
    }
    else if (sVar1 == 0x73) {
      piVar5 = (int *)(**(code **)(*piVar5 + 0x6c))(piVar5,*(undefined4 *)(param_1 + 0xc));
      piVar6 = (int *)FUN_4186e0fe(iVar9);
      (**(code **)(*piVar6 + 0x34))(piVar6,piVar5);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x10))(piVar5);
      }
    }
    else if (sVar1 == 0x71) {
      uVar7 = (**(code **)(*piVar5 + 0x6c))(piVar5,*(undefined4 *)(param_1 + 0xc));
      FUN_418e81c6(*(undefined4 *)(param_1 + 0xc),uVar7);
      piVar5 = (int *)FUN_4186e0fe(iVar9);
      (**(code **)(*piVar5 + 0x38))(piVar5,uVar7);
    }
    piVar5 = (int *)FUN_4186e0fe(iVar9);
    (**(code **)(*piVar5 + 0x3c))(piVar5,(*(byte *)(iVar8 + 0x114) & 0x1f) >> 4);
  }
  iVar4 = QWidget::isVisible((QWidget *)this);
  if (iVar4 != 0) {
    FUN_418e91b2(iVar8);
    (**(code **)(*(int *)this + 0x38))((QSize *)local_28,this);
    QWidget::resize((QWidget *)this,(QSize *)local_28);
    QWidget::update((QWidget *)this);
  }
  return;
}
